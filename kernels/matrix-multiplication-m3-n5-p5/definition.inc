/* Reference definition. Matrix multiplication for m = 3, n = 5, p = 5. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[5] + x[2]*y[10] + x[3]*y[15] + x[4]*y[20];
    out[1] = x[0]*y[1] + x[1]*y[6] + x[2]*y[11] + x[3]*y[16] + x[4]*y[21];
    out[2] = x[0]*y[2] + x[1]*y[7] + x[2]*y[12] + x[3]*y[17] + x[4]*y[22];
    out[3] = x[0]*y[3] + x[1]*y[8] + x[2]*y[13] + x[3]*y[18] + x[4]*y[23];
    out[4] = x[0]*y[4] + x[1]*y[9] + x[2]*y[14] + x[3]*y[19] + x[4]*y[24];
    out[5] = x[5]*y[0] + x[6]*y[5] + x[7]*y[10] + x[8]*y[15] + x[9]*y[20];
    out[6] = x[5]*y[1] + x[6]*y[6] + x[7]*y[11] + x[8]*y[16] + x[9]*y[21];
    out[7] = x[5]*y[2] + x[6]*y[7] + x[7]*y[12] + x[8]*y[17] + x[9]*y[22];
    out[8] = x[5]*y[3] + x[6]*y[8] + x[7]*y[13] + x[8]*y[18] + x[9]*y[23];
    out[9] = x[5]*y[4] + x[6]*y[9] + x[7]*y[14] + x[8]*y[19] + x[9]*y[24];
    out[10] = x[10]*y[0] + x[11]*y[5] + x[12]*y[10] + x[13]*y[15] + x[14]*y[20];
    out[11] = x[10]*y[1] + x[11]*y[6] + x[12]*y[11] + x[13]*y[16] + x[14]*y[21];
    out[12] = x[10]*y[2] + x[11]*y[7] + x[12]*y[12] + x[13]*y[17] + x[14]*y[22];
    out[13] = x[10]*y[3] + x[11]*y[8] + x[12]*y[13] + x[13]*y[18] + x[14]*y[23];
    out[14] = x[10]*y[4] + x[11]*y[9] + x[12]*y[14] + x[13]*y[19] + x[14]*y[24];
