/* Reference definition. Matrix multiplication for m = 2, n = 8, p = 3. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[3] + x[2]*y[6] + x[3]*y[9] + x[4]*y[12] + x[5]*y[15] + x[6]*y[18] + x[7]*y[21];
    out[1] = x[0]*y[1] + x[1]*y[4] + x[2]*y[7] + x[3]*y[10] + x[4]*y[13] + x[5]*y[16] + x[6]*y[19] + x[7]*y[22];
    out[2] = x[0]*y[2] + x[1]*y[5] + x[2]*y[8] + x[3]*y[11] + x[4]*y[14] + x[5]*y[17] + x[6]*y[20] + x[7]*y[23];
    out[3] = x[8]*y[0] + x[9]*y[3] + x[10]*y[6] + x[11]*y[9] + x[12]*y[12] + x[13]*y[15] + x[14]*y[18] + x[15]*y[21];
    out[4] = x[8]*y[1] + x[9]*y[4] + x[10]*y[7] + x[11]*y[10] + x[12]*y[13] + x[13]*y[16] + x[14]*y[19] + x[15]*y[22];
    out[5] = x[8]*y[2] + x[9]*y[5] + x[10]*y[8] + x[11]*y[11] + x[12]*y[14] + x[13]*y[17] + x[14]*y[20] + x[15]*y[23];
