/* Reference definition. Matrix multiplication for m = 4, n = 6, p = 3. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[3] + x[2]*y[6] + x[3]*y[9] + x[4]*y[12] + x[5]*y[15];
    out[1] = x[0]*y[1] + x[1]*y[4] + x[2]*y[7] + x[3]*y[10] + x[4]*y[13] + x[5]*y[16];
    out[2] = x[0]*y[2] + x[1]*y[5] + x[2]*y[8] + x[3]*y[11] + x[4]*y[14] + x[5]*y[17];
    out[3] = x[6]*y[0] + x[7]*y[3] + x[8]*y[6] + x[9]*y[9] + x[10]*y[12] + x[11]*y[15];
    out[4] = x[6]*y[1] + x[7]*y[4] + x[8]*y[7] + x[9]*y[10] + x[10]*y[13] + x[11]*y[16];
    out[5] = x[6]*y[2] + x[7]*y[5] + x[8]*y[8] + x[9]*y[11] + x[10]*y[14] + x[11]*y[17];
    out[6] = x[12]*y[0] + x[13]*y[3] + x[14]*y[6] + x[15]*y[9] + x[16]*y[12] + x[17]*y[15];
    out[7] = x[12]*y[1] + x[13]*y[4] + x[14]*y[7] + x[15]*y[10] + x[16]*y[13] + x[17]*y[16];
    out[8] = x[12]*y[2] + x[13]*y[5] + x[14]*y[8] + x[15]*y[11] + x[16]*y[14] + x[17]*y[17];
    out[9] = x[18]*y[0] + x[19]*y[3] + x[20]*y[6] + x[21]*y[9] + x[22]*y[12] + x[23]*y[15];
    out[10] = x[18]*y[1] + x[19]*y[4] + x[20]*y[7] + x[21]*y[10] + x[22]*y[13] + x[23]*y[16];
    out[11] = x[18]*y[2] + x[19]*y[5] + x[20]*y[8] + x[21]*y[11] + x[22]*y[14] + x[23]*y[17];
