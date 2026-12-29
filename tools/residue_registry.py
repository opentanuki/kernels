"""Validate packed coefficient domains and generate their ABI 3 entry points."""


def check_residue(path, record):
    domain = record.get("residue")
    types = set(record["symbols"])
    if domain is None and "uint64" not in types:
        return
    if domain is None or types != {"uint64"}:
        raise ValueError(f"{path}: uint64 kernels need one residue domain")
    if record.get("thresholds") or record.get("input_domain") or record.get("fallback"):
        raise ValueError(f"{path}: the packed residue registry supports the circuit on its stated division domain")
    if any(variant["fused_multiply_add"] for variant in record["variants"].values()):
        raise ValueError(f"{path}: packed residue operations have no floating-point fused multiply-add")
    modulus = domain["modulus"]
    polynomial = domain.get("polynomial", [])
    if polynomial and (polynomial[-1] != 1 or any(c >= modulus for c in polynomial) or
                       modulus ** (len(polynomial) - 1) > 2**32):
        raise ValueError(f"{path}: expected a monic polynomial with a supported packed residue range")


def emit_residue(records, backends, target, definitions):
    sources, public, private, adapters, entries = [], [], [], [], []
    for index, record in enumerate(records):
        directory, family, slug = record["directory"], record["family"], record["slug"]
        dims = record["input_dimensions"]
        domain = record["residue"]
        modulus = domain["modulus"]
        polynomial = domain.get("polynomial", [])
        degree = max(0, len(polynomial) - 1)
        cardinality = modulus ** (degree or 1)
        planar = record.get("planar", False)
        sources.append(f"ot_manifest({target} {directory} {family} {slug})")
        private.append(f"static const size_t residue_dimensions_{index}[] = {{{', '.join(map(str, dims))}}};")
        coefficients = "NULL"
        if polynomial:
            coefficients = f"residue_polynomial_{index}"
            private.append(f"static const uint64_t {coefficients}[] = "
                           "{" + ", ".join(f"{value}ULL" for value in polynomial) + "};")
        kernel_names, routines = [], []
        for backend in backends:
            variant = record["variants"].get(backend)
            if variant is None:
                continue
            kernel = variant["kernel"]
            map_directory = directory.rsplit("/", 1)[0]
            source = f"{directory}/{variant['source']}"
            flags = " ".join(definitions(record, variant))
            sources.append(f"ot_source({target} {source} {backend} {map_directory} {flags})")
            name = f"ot_impl_{kernel}_u64"
            private.append(f"int {name}(const void *const *, void *, size_t, size_t);")
            kernel_names.append(f'[OT_{backend.upper()}] = "{kernel}"')
            routines.append(f"[OT_{backend.upper()}] = {name}")
        row = f"residue_rows_{index}"
        plane = f"residue_planar_{index}" if planar else "NULL"
        adapters += [
            f"static int {row}(const void *const *in, void *out, size_t n, int backend) {{",
            f"    return execute_residue({index}, in, out, n, 0, 0, backend);",
            "}",
        ]
        if planar:
            adapters += [
                f"static int {plane}(const void *const *in, void *out, size_t n, size_t stride, int backend) {{",
                f"    return execute_residue({index}, in, out, n, stride, 1, backend);",
                "}",
            ]
        entries.append(
            f'    {{{{"{record["id"]}", "{family}", "{slug}", "{record["algorithm_slug"]}", "{record["circuit"]}", '
            f'{len(dims)}, residue_dimensions_{index}, {record["output_dimension"]}, {int(record.get("default", False))}, '
            f'{modulus}ULL, '
            f'{cardinality}ULL, {coefficients}, {degree}, {row}, {plane}, {{{", ".join(kernel_names)}}}}}, '
            f'{{{", ".join(routines)}}}}},')
        symbol = record["symbols"]["uint64"]
        params = ", ".join(f"const uint64_t *x{i}" for i in range(len(dims)))
        names = ", ".join(f"x{i}" for i in range(len(dims)))
        for is_planar in ([False, True] if planar else [False]):
            extra = ", size_t stride" if is_planar else ""
            name = symbol + ("_planar" if is_planar else "")
            stride = "stride" if is_planar else "0"
            proto = f"int {name}({params}, uint64_t *out, size_t n{extra}, int backend)"
            public.append(f"OT_API {proto};")
            adapters += [
                proto + " {",
                f"    const void *const in[] = {{{names}}};",
                f"    return execute_residue({index}, in, out, n, {stride}, {int(is_planar)}, backend);",
                "}",
            ]
    code = [
        *private,
        *adapters,
        f"static const size_t residue_registry_count = {len(records)};",
        "static const residue_entry residue_registry[] = {",
        *(entries or ["    {{0}, {NULL}},"]),
        "};",
    ]
    return sources, public, code
