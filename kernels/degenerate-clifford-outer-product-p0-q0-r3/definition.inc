/* Reference definition. Degenerate Clifford outer product for p = 0, q = 0,
 * r = 3, from the structure tensor of its Lean definition
 * Catalogue.degenerateCliffordOuterProduct. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*y[0];
    out[1] = x[0]*y[1] + x[1]*y[0];
    out[2] = x[0]*y[2] + x[2]*y[0];
    out[3] = x[0]*y[3] + x[1]*y[2] - x[2]*y[1] + x[3]*y[0];
    out[4] = x[0]*y[4] + x[4]*y[0];
    out[5] = x[0]*y[5] + x[1]*y[4] - x[4]*y[1] + x[5]*y[0];
    out[6] = x[0]*y[6] + x[2]*y[4] - x[4]*y[2] + x[6]*y[0];
    out[7] = x[0]*y[7] + x[1]*y[6] - x[2]*y[5] + x[3]*y[4] + x[4]*y[3] - x[5]*y[2] + x[6]*y[1] + x[7]*y[0];
