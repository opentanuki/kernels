/* Reference definition. Matrix multiplication for m = 4, n = 4, p = 5. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[5] + x[2]*y[10] + x[3]*y[15];
    out[1] = x[0]*y[1] + x[1]*y[6] + x[2]*y[11] + x[3]*y[16];
    out[2] = x[0]*y[2] + x[1]*y[7] + x[2]*y[12] + x[3]*y[17];
    out[3] = x[0]*y[3] + x[1]*y[8] + x[2]*y[13] + x[3]*y[18];
    out[4] = x[0]*y[4] + x[1]*y[9] + x[2]*y[14] + x[3]*y[19];
    out[5] = x[4]*y[0] + x[5]*y[5] + x[6]*y[10] + x[7]*y[15];
    out[6] = x[4]*y[1] + x[5]*y[6] + x[6]*y[11] + x[7]*y[16];
    out[7] = x[4]*y[2] + x[5]*y[7] + x[6]*y[12] + x[7]*y[17];
    out[8] = x[4]*y[3] + x[5]*y[8] + x[6]*y[13] + x[7]*y[18];
    out[9] = x[4]*y[4] + x[5]*y[9] + x[6]*y[14] + x[7]*y[19];
    out[10] = x[8]*y[0] + x[9]*y[5] + x[10]*y[10] + x[11]*y[15];
    out[11] = x[8]*y[1] + x[9]*y[6] + x[10]*y[11] + x[11]*y[16];
    out[12] = x[8]*y[2] + x[9]*y[7] + x[10]*y[12] + x[11]*y[17];
    out[13] = x[8]*y[3] + x[9]*y[8] + x[10]*y[13] + x[11]*y[18];
    out[14] = x[8]*y[4] + x[9]*y[9] + x[10]*y[14] + x[11]*y[19];
    out[15] = x[12]*y[0] + x[13]*y[5] + x[14]*y[10] + x[15]*y[15];
    out[16] = x[12]*y[1] + x[13]*y[6] + x[14]*y[11] + x[15]*y[16];
    out[17] = x[12]*y[2] + x[13]*y[7] + x[14]*y[12] + x[15]*y[17];
    out[18] = x[12]*y[3] + x[13]*y[8] + x[14]*y[13] + x[15]*y[18];
    out[19] = x[12]*y[4] + x[13]*y[9] + x[14]*y[14] + x[15]*y[19];
