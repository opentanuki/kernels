/* Reference definition. Matrix multiplication for m = 2, n = 6, p = 7. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[7] + x[2]*y[14] + x[3]*y[21] + x[4]*y[28] + x[5]*y[35];
    out[1] = x[0]*y[1] + x[1]*y[8] + x[2]*y[15] + x[3]*y[22] + x[4]*y[29] + x[5]*y[36];
    out[2] = x[0]*y[2] + x[1]*y[9] + x[2]*y[16] + x[3]*y[23] + x[4]*y[30] + x[5]*y[37];
    out[3] = x[0]*y[3] + x[1]*y[10] + x[2]*y[17] + x[3]*y[24] + x[4]*y[31] + x[5]*y[38];
    out[4] = x[0]*y[4] + x[1]*y[11] + x[2]*y[18] + x[3]*y[25] + x[4]*y[32] + x[5]*y[39];
    out[5] = x[0]*y[5] + x[1]*y[12] + x[2]*y[19] + x[3]*y[26] + x[4]*y[33] + x[5]*y[40];
    out[6] = x[0]*y[6] + x[1]*y[13] + x[2]*y[20] + x[3]*y[27] + x[4]*y[34] + x[5]*y[41];
    out[7] = x[6]*y[0] + x[7]*y[7] + x[8]*y[14] + x[9]*y[21] + x[10]*y[28] + x[11]*y[35];
    out[8] = x[6]*y[1] + x[7]*y[8] + x[8]*y[15] + x[9]*y[22] + x[10]*y[29] + x[11]*y[36];
    out[9] = x[6]*y[2] + x[7]*y[9] + x[8]*y[16] + x[9]*y[23] + x[10]*y[30] + x[11]*y[37];
    out[10] = x[6]*y[3] + x[7]*y[10] + x[8]*y[17] + x[9]*y[24] + x[10]*y[31] + x[11]*y[38];
    out[11] = x[6]*y[4] + x[7]*y[11] + x[8]*y[18] + x[9]*y[25] + x[10]*y[32] + x[11]*y[39];
    out[12] = x[6]*y[5] + x[7]*y[12] + x[8]*y[19] + x[9]*y[26] + x[10]*y[33] + x[11]*y[40];
    out[13] = x[6]*y[6] + x[7]*y[13] + x[8]*y[20] + x[9]*y[27] + x[10]*y[34] + x[11]*y[41];
