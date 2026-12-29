/* Preserve the gates of an inverse with high-degree intermediates by
 * evaluating the stored float inputs in the double kernel of the same
 * backend. Round each output once to the storage type. */
#if !OT_F64 || OT_ARITY != 1 || OT_INPUT_DIMENSION_0 != OT_OUTPUT_DIMENSION
#error "Widened inverse kernels require one square input and both precisions"
#endif

static inline void ot_wide_inverse(const void *const *inputs, void *output, size_t n, size_t stride) {
    enum { lanes = OT_BYTES ? OT_BYTES / sizeof(double) : 1, d = OT_OUTPUT_DIMENSION };
    if (!n) return;
    const float *x = inputs[0];
    float *y = output;
    double a[lanes*d], b[lanes*d];
    const void *const block[] = {a};
    for (size_t i = 0; i < n; i += lanes) {
        size_t count = n - i < lanes ? n - i : lanes;
        for (size_t r = 0; r < count; ++r)
            for (size_t j = 0; j < d; ++j)
                a[r*d + j] = x[stride ? j*stride + i + r : (i + r)*d + j];
        OT_IMPL(f64)(block, b, count);
        for (size_t r = 0; r < count; ++r)
            for (size_t j = 0; j < d; ++j)
                y[stride ? j*stride + i + r : (i + r)*d + j] = (float)b[r*d + j];
    }
}

void OT_IMPL(f32)(const void *const *inputs, void *output, size_t n) {
    ot_wide_inverse(inputs, output, n, 0);
}

#if OT_PLANAR
void OT_PLANAR_IMPL(f32)(const void *const *inputs, void *output, size_t n, size_t stride) {
    ot_wide_inverse(inputs, output, n, stride);
}
#endif
