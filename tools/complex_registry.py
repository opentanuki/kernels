"""Validate complex coefficient types and generate their ABI 3 entry points."""


COMPLEX_TYPES = {"complex64": ("float", "c64"), "complex128": ("double", "c128")}


def is_complex(record):
    return not COMPLEX_TYPES.keys().isdisjoint(record["symbols"])


def check_complex(path, record):
    if not is_complex(record):
        return
    if "residue" in record or not record["symbols"].keys() <= COMPLEX_TYPES.keys():
        raise ValueError(f"{path}: complex kernels accept only complex coefficient types")
    if any(key in record for key in ("thresholds", "input_domain", "nonvanishing", "fallback")):
        raise ValueError(f"{path}: complex kernels require an unrestricted, division-free circuit")
    if any(variant["fused_multiply_add"] for variant in record["variants"].values()):
        raise ValueError(f"{path}: complex kernels evaluate products and sums separately")


def emit_complex(records, backends, target, definitions):
    sources, public, private, adapters, entries = [], [], [], [], []
    for index, record in enumerate(records):
        directory, family, slug = record["directory"], record["family"], record["slug"]
        dims, symbols = record["input_dimensions"], record["symbols"]
        sources.append(f"ot_manifest({target} {directory} {family} {slug})")
        private.append(f"static const size_t complex_dimensions_{index}[] = {{{', '.join(map(str, dims))}}};")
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
            functions = []
            for dtype, (_, suffix) in COMPLEX_TYPES.items():
                if dtype not in symbols:
                    functions.append("NULL")
                    continue
                name = f"ot_impl_{kernel}_{suffix}"
                private.append(f"int {name}(const void *const *, void *, size_t, size_t);")
                functions.append(name)
            kernel_names.append(f'[OT_{backend.upper()}] = "{kernel}"')
            routines.append(f"[OT_{backend.upper()}] = {{{', '.join(functions)}}}")
        entry_points = []
        names = ", ".join(f"x{i}" for i in range(len(dims)))
        for planar in (False, True):
            extra = ", size_t stride" if planar else ""
            stride = "stride" if planar else "0"
            for dtype, (ctype, suffix) in COMPLEX_TYPES.items():
                if dtype not in symbols or (planar and not record.get("planar")):
                    entry_points.append("NULL")
                    continue
                layout = "planar" if planar else "rows"
                adapter = f"complex_{layout}_{index}_{suffix}"
                entry_points.append(adapter)
                symbol = symbols[dtype] + ("_planar" if planar else "")
                params = ", ".join(f"const {ctype} *x{i}" for i in range(len(dims)))
                proto = f"int {symbol}({params}, {ctype} *out, size_t n{extra}, int backend)"
                public.append(f"OT_API {proto};")
                adapters.extend([
                    f"static int {adapter}(const void *const *in, void *out, size_t n{extra}, int backend) {{",
                    f"    return execute_complex({index}, in, out, n, {stride}, {int(planar)}, "
                    f"2 * sizeof({ctype}), backend);",
                    "}",
                    proto + " {",
                    f"    const void *const in[] = {{{names}}};",
                    f"    return {adapter}(in, out, n{', stride' if planar else ''}, backend);",
                    "}",
                ])
        entries.append(
            f'    {{{{"{record["id"]}", "{family}", "{slug}", "{record["algorithm_slug"]}", "{record["circuit"]}", '
            f'{len(dims)}, complex_dimensions_{index}, {record["output_dimension"]}, {int(record.get("default", False))}, '
            f'{", ".join(entry_points)}, {{{", ".join(kernel_names)}}}}}, {{{", ".join(routines)}}}}},')
    code = [
        *private,
        *adapters,
        f"static const size_t complex_registry_count = {len(records)};",
        "static const complex_entry complex_registry[] = {",
        *(entries or ["    {{0}, {{NULL}}},"]),
        "};",
    ]
    return sources, public, code
