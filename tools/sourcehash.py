"""Digests of shared sources that ignore what cannot change a build: comments and layout.

A C source is reduced to a canonical text that keeps everything translation phases 1 to 4 can observe. Each comment
becomes one space, as phase 3 prescribes, and every newline inside a comment is kept as a marker, so all tokens keep
their line numbers and every directive keeps its extent. Outside directive lines, each run of spaces, tabs and comments
becomes one space, which the standard allows in phase 3 and which macro stringizing does as well. Directive lines keep
their spacing, since a header name may contain spaces. String and character literals and line splices stay byte for
byte. A text the reduction cannot lex with certainty (trigraphs, the digraph %:, carriage returns, form feeds, a splice
next to a slash or star, an unterminated literal, __has_include) is not reduced and is hashed as it stands.

A Python source is reduced to a canonical form of its syntax tree, which holds no comments, no layout and no line
numbers. The form leaves out empty fields, so it reads the same on the Python versions that add fields with empty
defaults. Docstrings stay, because a program can read them. A source that does not parse is hashed as it stands.

A digest over named definitions of a Python module covers those definitions and every top-level definition they use,
transitively, so that a suite depends on the part of a shared module it runs rather than on the whole file.
"""

import ast
import hashlib
import re

C_SUFFIXES = (".c", ".h", ".inc")
COMMENT_NEWLINE = "\x01\n"
_DECLINE = ("\r", "\f", "\v", "\0", "\x01", "??", "%:", "__has_include")
_IDENTIFIER = re.compile(r"[A-Za-z_][A-Za-z0-9_]*")


def normalize_c(text):
    """The canonical text of a C source, or None when it must be hashed as it stands."""
    if any(token in text for token in _DECLINE):
        return None
    for match in re.finditer(r"\\\n", text):
        before = text[match.start() - 1] if match.start() else ""
        after = text[match.end()] if match.end() < len(text) else ""
        if before in "/*" and before or after in "/*" and after:
            return None
    out = []
    n = len(text)
    i = 0
    line_start = True        # only whitespace and comments since the last newline that ends a logical line
    directive = False        # the current logical line is a directive
    header_name = False      # the next token of this directive may be a header name
    words = 0                # tokens seen on this directive line after the #
    run = None               # pending whitespace run outside directives: number of comment newlines in it

    def flush():
        nonlocal run
        if run is not None:
            out.append(" " + COMMENT_NEWLINE * run)
            run = None

    while i < n:
        c = text[i]
        if c == "\\" and i + 1 < n and text[i + 1] == "\n":
            # A line splice continues the logical line.
            flush()
            out.append("\\\n")
            i += 2
            continue
        if c == "\n":
            flush()
            out.append("\n")
            line_start, directive, header_name, words = True, False, False, 0
            i += 1
            continue
        if c in " \t" or text.startswith("/*", i) or text.startswith("//", i):
            newlines = 0
            if c in " \t":
                j = i + 1
                while j < n and text[j] in " \t":
                    j += 1
                piece = text[i:j]
            elif c == "/" and text[i + 1] == "*":
                j = text.find("*/", i + 2)
                if j < 0:
                    return None
                j += 2
                newlines = text.count("\n", i, j)
                piece = None
            else:
                # A line comment ends at the first newline that is not spliced.
                j = i + 2
                while j < n and not (text[j] == "\n" and text[j - 1] != "\\"):
                    j += 1
                newlines = text.count("\n", i, j)
                piece = None
            if directive:
                out.append(piece if piece is not None else " " + COMMENT_NEWLINE * newlines)
            else:
                run = (run or 0) + newlines
            i = j
            continue
        if c == "#" and line_start:
            flush()
            directive, line_start, words = True, False, 0
            out.append(c)
            i += 1
            continue
        flush()
        line_start = False
        if c in "\"'":
            j = i + 1
            while True:
                if j >= n or text[j] == "\n":
                    return None
                if text[j] == "\\":
                    j += 2
                    continue
                if text[j] == c:
                    break
                j += 1
            literal = text[i:j + 1]
            if header_name and c == '"' and "\\" in literal:
                return None
            out.append(literal)
            header_name = False
            words += 1
            i = j + 1
            continue
        if c == "<" and header_name:
            j = text.find(">", i)
            name = text[i:j + 1] if j >= 0 else ""
            if not name or any(s in name for s in ("\n", "\\", '"', "'", "//", "/*")):
                return None
            out.append(name)
            header_name = False
            words += 1
            i = j + 1
            continue
        match = _IDENTIFIER.match(text, i)
        if match:
            word = match.group()
            if directive:
                header_name = words == 0 and word in ("include", "include_next", "import")
                words += 1
            out.append(word)
            i = match.end()
            continue
        if directive:
            header_name = False
            words += 1
        out.append(c)
        i += 1
    flush()
    return "".join(out)


def _canonical(node):
    if isinstance(node, ast.AST):
        fields = []
        for name, value in ast.iter_fields(node):
            if value is None or value == []:
                continue
            fields.append(f"{name}={_canonical(value)}")
        return f"{type(node).__name__}({','.join(fields)})"
    if isinstance(node, list):
        return "[" + ",".join(_canonical(v) for v in node) + "]"
    return repr(node)


def canonical_python(text):
    """The canonical form of a Python module, or None if it does not parse."""
    try:
        return _canonical(ast.parse(text))
    except (SyntaxError, ValueError):
        return None


def digest_bytes(data, relative):
    """The SHA-256 of one file: of its canonical text for C and Python sources, else of its bytes."""
    suffix = relative[relative.rfind("."):].lower() if "." in relative else ""
    canonical = None
    if suffix in C_SUFFIXES or suffix == ".py":
        try:
            text = data.decode("utf-8")
        except UnicodeDecodeError:
            text = None
        if text is not None:
            canonical = normalize_c(text) if suffix in C_SUFFIXES else canonical_python(text)
    if canonical is None:
        return hashlib.sha256(data).hexdigest()
    return hashlib.sha256(b"canonical\0" + canonical.encode("utf-8")).hexdigest()


def _top_level(tree):
    """Top-level definitions of a module by name. The main guard is named __main__."""
    found = {}
    for node in tree.body:
        if isinstance(node, (ast.FunctionDef, ast.AsyncFunctionDef, ast.ClassDef)):
            found.setdefault(node.name, []).append(node)
        elif isinstance(node, (ast.Assign, ast.AnnAssign, ast.AugAssign)):
            targets = node.targets if isinstance(node, ast.Assign) else [node.target]
            for target in targets:
                for name in ast.walk(target):
                    if isinstance(name, ast.Name):
                        found.setdefault(name.id, []).append(node)
        elif isinstance(node, (ast.Import, ast.ImportFrom)):
            for alias in node.names:
                found.setdefault((alias.asname or alias.name).split(".")[0], []).append(node)
        elif isinstance(node, ast.If) and "__name__" in {n.id for n in ast.walk(node.test) if isinstance(n, ast.Name)}:
            found.setdefault("__main__", []).append(node)
        elif isinstance(node, ast.If):
            # Conditional imports and definitions, such as the package-relative imports of the tools.
            for name, nodes in _top_level(ast.Module(body=node.body + node.orelse, type_ignores=[])).items():
                found.setdefault(name, []).append(node)
    return found


def python_names(text, roots, exclude=()):
    """The canonical form of the named top-level definitions of a module and of every top-level definition they
    use, leaving out the excluded names. A root that the module does not define raises KeyError."""
    tree = ast.parse(text)
    defined = _top_level(tree)
    missing = [r for r in roots if r not in defined]
    if missing:
        raise KeyError(f"undefined names {missing}")
    seen, pending, nodes = set(), list(roots), []
    while pending:
        name = pending.pop()
        if name in seen or name in exclude:
            continue
        seen.add(name)
        for node in defined[name]:
            if not any(node is other for other in nodes):
                nodes.append(node)
            for used in ast.walk(node):
                if isinstance(used, ast.Name) and used.id in defined:
                    pending.append(used.id)
    order = {id(node): k for k, node in enumerate(tree.body)}
    nodes.sort(key=lambda node: order.get(id(node), -1))
    return "\n".join(_canonical(node) for node in nodes)
