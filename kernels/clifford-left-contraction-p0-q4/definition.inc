/* Reference definition. Clifford left contraction for p = 0, q = 4, from the
 * structure tensor of its Lean definition Catalogue.cliffordLeftContraction.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] - x[1]*y[1] - x[2]*y[2] - x[3]*y[3] - x[4]*y[4] - x[5]*y[5] - x[6]*y[6] + x[7]*y[7] - x[8]*y[8] - x[9]*y[9] - x[10]*y[10] + x[11]*y[11] - x[12]*y[12] + x[13]*y[13] + x[14]*y[14] + x[15]*y[15];
    out[1] = x[0]*y[1] + x[2]*y[3] + x[4]*y[5] - x[6]*y[7] + x[8]*y[9] - x[10]*y[11] - x[12]*y[13] - x[14]*y[15];
    out[2] = x[0]*y[2] - x[1]*y[3] + x[4]*y[6] + x[5]*y[7] + x[8]*y[10] + x[9]*y[11] - x[12]*y[14] + x[13]*y[15];
    out[3] = x[0]*y[3] - x[4]*y[7] - x[8]*y[11] - x[12]*y[15];
    out[4] = x[0]*y[4] - x[1]*y[5] - x[2]*y[6] - x[3]*y[7] + x[8]*y[12] + x[9]*y[13] + x[10]*y[14] - x[11]*y[15];
    out[5] = x[0]*y[5] + x[2]*y[7] - x[8]*y[13] + x[10]*y[15];
    out[6] = x[0]*y[6] - x[1]*y[7] - x[8]*y[14] - x[9]*y[15];
    out[7] = x[0]*y[7] + x[8]*y[15];
    out[8] = x[0]*y[8] - x[1]*y[9] - x[2]*y[10] - x[3]*y[11] - x[4]*y[12] - x[5]*y[13] - x[6]*y[14] + x[7]*y[15];
    out[9] = x[0]*y[9] + x[2]*y[11] + x[4]*y[13] - x[6]*y[15];
    out[10] = x[0]*y[10] - x[1]*y[11] + x[4]*y[14] + x[5]*y[15];
    out[11] = x[0]*y[11] - x[4]*y[15];
    out[12] = x[0]*y[12] - x[1]*y[13] - x[2]*y[14] - x[3]*y[15];
    out[13] = x[0]*y[13] + x[2]*y[15];
    out[14] = x[0]*y[14] - x[1]*y[15];
    out[15] = x[0]*y[15];
