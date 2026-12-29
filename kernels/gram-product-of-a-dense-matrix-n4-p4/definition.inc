/* Reference definition. Gram product of a dense matrix for n = 4, p = 4.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] + x[1]*x[1] + x[2]*x[2] + x[3]*x[3];
    out[1] = x[0]*x[4] + x[1]*x[5] + x[2]*x[6] + x[3]*x[7];
    out[2] = x[0]*x[8] + x[1]*x[9] + x[2]*x[10] + x[3]*x[11];
    out[3] = x[0]*x[12] + x[1]*x[13] + x[2]*x[14] + x[3]*x[15];
    out[4] = x[4]*x[4] + x[5]*x[5] + x[6]*x[6] + x[7]*x[7];
    out[5] = x[4]*x[8] + x[5]*x[9] + x[6]*x[10] + x[7]*x[11];
    out[6] = x[4]*x[12] + x[5]*x[13] + x[6]*x[14] + x[7]*x[15];
    out[7] = x[8]*x[8] + x[9]*x[9] + x[10]*x[10] + x[11]*x[11];
    out[8] = x[8]*x[12] + x[9]*x[13] + x[10]*x[14] + x[11]*x[15];
    out[9] = x[12]*x[12] + x[13]*x[13] + x[14]*x[14] + x[15]*x[15];
