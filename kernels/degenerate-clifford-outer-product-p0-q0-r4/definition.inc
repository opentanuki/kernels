/* Reference definition. Degenerate Clifford outer product for p = 0, q = 0,
 * r = 4, from the structure tensor of its Lean definition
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
    out[8] = x[0]*y[8] + x[8]*y[0];
    out[9] = x[0]*y[9] + x[1]*y[8] - x[8]*y[1] + x[9]*y[0];
    out[10] = x[0]*y[10] + x[2]*y[8] - x[8]*y[2] + x[10]*y[0];
    out[11] = x[0]*y[11] + x[1]*y[10] - x[2]*y[9] + x[3]*y[8] + x[8]*y[3] - x[9]*y[2] + x[10]*y[1] + x[11]*y[0];
    out[12] = x[0]*y[12] + x[4]*y[8] - x[8]*y[4] + x[12]*y[0];
    out[13] = x[0]*y[13] + x[1]*y[12] - x[4]*y[9] + x[5]*y[8] + x[8]*y[5] - x[9]*y[4] + x[12]*y[1] + x[13]*y[0];
    out[14] = x[0]*y[14] + x[2]*y[12] - x[4]*y[10] + x[6]*y[8] + x[8]*y[6] - x[10]*y[4] + x[12]*y[2] + x[14]*y[0];
    out[15] = x[0]*y[15] + x[1]*y[14] - x[2]*y[13] + x[3]*y[12] + x[4]*y[11] - x[5]*y[10] + x[6]*y[9] + x[7]*y[8] - x[8]*y[7] + x[9]*y[6] - x[10]*y[5] - x[11]*y[4] + x[12]*y[3] + x[13]*y[2] - x[14]*y[1] + x[15]*y[0];
