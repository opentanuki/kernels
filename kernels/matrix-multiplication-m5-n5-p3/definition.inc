/* Reference definition. Matrix multiplication for m = 5, n = 5, p = 3. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[3] + x[2]*y[6] + x[3]*y[9] + x[4]*y[12];
    out[1] = x[0]*y[1] + x[1]*y[4] + x[2]*y[7] + x[3]*y[10] + x[4]*y[13];
    out[2] = x[0]*y[2] + x[1]*y[5] + x[2]*y[8] + x[3]*y[11] + x[4]*y[14];
    out[3] = x[5]*y[0] + x[6]*y[3] + x[7]*y[6] + x[8]*y[9] + x[9]*y[12];
    out[4] = x[5]*y[1] + x[6]*y[4] + x[7]*y[7] + x[8]*y[10] + x[9]*y[13];
    out[5] = x[5]*y[2] + x[6]*y[5] + x[7]*y[8] + x[8]*y[11] + x[9]*y[14];
    out[6] = x[10]*y[0] + x[11]*y[3] + x[12]*y[6] + x[13]*y[9] + x[14]*y[12];
    out[7] = x[10]*y[1] + x[11]*y[4] + x[12]*y[7] + x[13]*y[10] + x[14]*y[13];
    out[8] = x[10]*y[2] + x[11]*y[5] + x[12]*y[8] + x[13]*y[11] + x[14]*y[14];
    out[9] = x[15]*y[0] + x[16]*y[3] + x[17]*y[6] + x[18]*y[9] + x[19]*y[12];
    out[10] = x[15]*y[1] + x[16]*y[4] + x[17]*y[7] + x[18]*y[10] + x[19]*y[13];
    out[11] = x[15]*y[2] + x[16]*y[5] + x[17]*y[8] + x[18]*y[11] + x[19]*y[14];
    out[12] = x[20]*y[0] + x[21]*y[3] + x[22]*y[6] + x[23]*y[9] + x[24]*y[12];
    out[13] = x[20]*y[1] + x[21]*y[4] + x[22]*y[7] + x[23]*y[10] + x[24]*y[13];
    out[14] = x[20]*y[2] + x[21]*y[5] + x[22]*y[8] + x[23]*y[11] + x[24]*y[14];
