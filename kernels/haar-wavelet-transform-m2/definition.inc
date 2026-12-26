/* Reference definition. Haar wavelet transform for m = 2, from the structure
 * tensor of its Lean definition Catalogue.haarWaveletTransform. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = 0.5f*x[0] + 0.5f*x[1] + 0.5f*x[2] + 0.5f*x[3];
    out[1] = 0.5f*x[0] + 0.5f*x[1] - 0.5f*x[2] - 0.5f*x[3];
    out[2] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476)*x[0] - OT_CONSTANT(0.7071067690849304f, 0.7071067811865476)*x[1];
    out[3] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476)*x[2] - OT_CONSTANT(0.7071067690849304f, 0.7071067811865476)*x[3];
