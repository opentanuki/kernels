/* A complete vector never reads a padded row. The scalar entry point
 * handles the remaining rows in the same basis and layout. */
#if OT_BYTES
int OT_TYPED_SCALAR(const void *const *, void *, size_t, size_t);
#endif

int OT_TYPED_ENTRY(const void *const *inputs, void *output, size_t count, size_t stride) {
    if (!count) return OT_OK;
    const component *buffers[OT_ARITY];
    for (size_t i = 0; i < OT_ARITY; ++i)
        buffers[i] = inputs[i];
    const size_t full = count - count % OT_LANES;
    int status = ot_evaluate(buffers, output, full, stride);
#ifdef OT_MODULUS
    if (status == 2) return OT_NONUNIT;
#endif
    if (status != OT_OK) return status;
#if OT_BYTES
    if (full != count) {
        static const size_t dimensions[] = {OT_TYPED_DIMENSIONS};
        _Static_assert(sizeof dimensions / sizeof *dimensions == OT_ARITY, "inconsistent input count");
        const void *tail[OT_ARITY];
        for (size_t i = 0; i < OT_ARITY; ++i)
            tail[i] = buffers[i] + OT_COMPONENTS * full * (stride ? 1 : dimensions[i]);
        size_t shift = OT_COMPONENTS * full * (stride ? 1 : OT_OUTPUT_DIMENSION);
        return OT_TYPED_SCALAR(tail, (component *)output + shift, count - full, stride);
    }
#endif
    return OT_OK;
}

#undef OT_TYPED_ENTRY
#undef OT_TYPED_SCALAR
#undef OT_COMPONENTS
