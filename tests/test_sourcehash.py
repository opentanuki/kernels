"""Digests of shared sources ignore comments and layout, and nothing a compiler can observe."""

from pathlib import Path
import shutil
import subprocess
import tempfile
import unittest

from tools.registry import ROOT, compiler
from tools.sourcehash import canonical_python, digest_bytes, normalize_c, python_names

SAMPLE = """/* A header. */
#ifndef SAMPLE_H
#define SAMPLE_H
#include <stddef.h>
#define SQUARE(x) ((x) * (x))  /* the square */
#define NAME(x) #x
static const char *names[] = {NAME(a  +  b), "/* not a comment */", "// nor this"};
static int f(int a) {
    // the body
    return SQUARE(a) + __LINE__;
}
#endif
"""


def same(a, b):
    return digest_bytes(a.encode(), "x.h") == digest_bytes(b.encode(), "x.h")


class CSourceTests(unittest.TestCase):
    def test_comments_and_layout(self):
        self.assertTrue(same(SAMPLE, SAMPLE.replace("A header.", "Another header, reworded.")))
        self.assertTrue(same(SAMPLE, SAMPLE.replace("// the body", "// what f returns")))
        self.assertTrue(same(SAMPLE, SAMPLE.replace("/* the square */", "/* squares */")))
        self.assertTrue(same(SAMPLE, SAMPLE.replace("    return", "\t\treturn")))
        self.assertTrue(same(SAMPLE, SAMPLE.replace("NAME(a  +  b)", "NAME(a +   b)")))
        self.assertTrue(same(SAMPLE, SAMPLE.replace("(int a) {", "(int a)  /* x */  {")))

    def test_changes_a_compiler_sees(self):
        for old, new in (("SQUARE(a) +", "SQUARE(a) -"),
                         ('"/* not a comment */"', '"/* not a remark */"'),
                         ('"// nor this"', '"// nor that"'),
                         ("#define SQUARE(x)", "#define SQUARE (x)"),
                         ("NAME(a  +  b)", "NAME(a+b)"),
                         # line numbers move: __LINE__ and diagnostics see them
                         ("/* A header. */", "/* A header,\n   on two lines. */"),
                         ("<stddef.h>", "<stddef .h>"),
                         ("#define SQUARE(x) ((x) * (x))  /* the square */",
                          "#define SQUARE(x) ((x) * (x))  /* the\n square */"),
                         ("#define NAME(x) #x", "#define NAME(x)  #x")):
            with self.subTest(old=old):
                self.assertFalse(same(SAMPLE, SAMPLE.replace(old, new)))
        # A newline inside a comment continues a directive; a real newline ends it.
        self.assertFalse(same("#define X 1 /*\n*/ + 2\n", "#define X 1 \n + 2\n"))
        # A spliced line comment swallows the next line.
        self.assertTrue(same("// a \\\nint x;\n", "// b \\\nint y;\n"))
        self.assertFalse(same("// a \\\nint x;\n", "// a\nint x;\n"))

    def test_declines_what_it_cannot_lex(self):
        for text in ("int a ??= 1;\n", "%:define X\n", "int a;\r\n", "char c = 'x;\n", "/\\\n* c */\n",
                     "#if __has_include(<x.h>)\n#endif\n", "/* open\n", "#include <a\\b.h>\n"):
            with self.subTest(text=text):
                self.assertIsNone(normalize_c(text))
                self.assertEqual(digest_bytes(text.encode(), "x.c"),
                                 __import__("hashlib").sha256(text.encode()).hexdigest())

    def test_shared_sources_are_reduced(self):
        for folder in ("src", "include"):
            for path in sorted((ROOT / folder).rglob("*")):
                if path.suffix in (".c", ".h", ".inc"):
                    with self.subTest(path=path.name):
                        self.assertIsNotNone(normalize_c(path.read_text(encoding="utf-8")))

    @unittest.skipUnless(compiler(), "the comparison requires a C compiler")
    def test_equal_digests_preprocess_alike(self):
        """Edits that keep the digest keep the preprocessed text, line markers included."""
        cc = compiler()
        with tempfile.TemporaryDirectory() as tmp:
            outputs = []
            for text in (SAMPLE, SAMPLE.replace("A header.", "Reworded.").replace("    return", "  return")
                         .replace("/* the square */", "// squares").replace("NAME(a  +  b)", "NAME(a + b)")):
                path = Path(tmp) / "sample.c"
                path.write_text(text)
                outputs.append(subprocess.run([*cc, "-E", "-std=c17", str(path)], capture_output=True,
                                              text=True, check=True).stdout)
            self.assertTrue(same(SAMPLE, text))
            strip = [[line.strip() for line in o.splitlines()] for o in outputs]
            # Compilers keep runs of spaces between tokens, which phase 3 lets them collapse.
            self.assertEqual([" ".join(line.split()) for line in strip[0]],
                             [" ".join(line.split()) for line in strip[1]])


class PythonSourceTests(unittest.TestCase):
    MODULE = '''"""Module."""
import os

LIMIT = 3  # a comment
OTHER = 4


def helper(x):
    return x + LIMIT


def main():
    """Run."""
    return helper(os.sep)


def unused():
    return OTHER


if __name__ == "__main__":
    main()
'''

    def test_layout_and_comments(self):
        a = canonical_python(self.MODULE)
        self.assertEqual(a, canonical_python(self.MODULE.replace("# a comment", "# reworded")
                                             .replace("\n\n\ndef main", "\ndef main")))
        self.assertEqual(a, canonical_python(self.MODULE.replace("x + LIMIT", "(x +\n            LIMIT)")))
        self.assertNotEqual(a, canonical_python(self.MODULE.replace('"""Run."""', '"""Run it."""')))
        self.assertNotEqual(a, canonical_python(self.MODULE.replace("LIMIT = 3", "LIMIT = 4")))
        self.assertIsNone(canonical_python("def broken(:\n"))

    def test_named_definitions(self):
        main = python_names(self.MODULE, ("__main__",))
        self.assertEqual(main, python_names(self.MODULE.replace("return OTHER", "return OTHER + 1"), ("__main__",)))
        self.assertNotEqual(main, python_names(self.MODULE.replace("LIMIT = 3", "LIMIT = 5"), ("__main__",)))
        self.assertEqual(python_names(self.MODULE, ("main",), exclude=("LIMIT",)),
                         python_names(self.MODULE.replace("LIMIT = 3", "LIMIT = 5"), ("main",), exclude=("LIMIT",)))
        with self.assertRaises(KeyError):
            python_names(self.MODULE, ("missing",))

    def test_runner_splits_by_suite(self):
        """The CI runner keeps each suite's settings apart, so a fingerprint can follow only its own."""
        text = (ROOT / "tools/ci_benchmarks.py").read_text()
        roots = ("__main__", "main", "measure")
        timing = ("STABILITY_SAMPLES", "SMOKE_STABILITY_SAMPLES", "SMOKE_TIMING_FLAGS")
        changed = text.replace('STABILITY_SAMPLES = "512"', 'STABILITY_SAMPLES = "1024"')
        self.assertNotEqual(text, changed)
        self.assertEqual(python_names(text, roots, timing), python_names(changed, roots, timing))
        self.assertNotEqual(python_names(text, roots), python_names(changed, roots))


if __name__ == "__main__":
    unittest.main()
