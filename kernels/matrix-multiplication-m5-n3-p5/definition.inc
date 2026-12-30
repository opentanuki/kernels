/* Reference definition. Matrix multiplication for m = 5, n = 3, p = 5. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[5] + x[2]*y[10];
    out[1] = x[0]*y[1] + x[1]*y[6] + x[2]*y[11];
    out[2] = x[0]*y[2] + x[1]*y[7] + x[2]*y[12];
    out[3] = x[0]*y[3] + x[1]*y[8] + x[2]*y[13];
    out[4] = x[0]*y[4] + x[1]*y[9] + x[2]*y[14];
    out[5] = x[3]*y[0] + x[4]*y[5] + x[5]*y[10];
    out[6] = x[3]*y[1] + x[4]*y[6] + x[5]*y[11];
    out[7] = x[3]*y[2] + x[4]*y[7] + x[5]*y[12];
    out[8] = x[3]*y[3] + x[4]*y[8] + x[5]*y[13];
    out[9] = x[3]*y[4] + x[4]*y[9] + x[5]*y[14];
    out[10] = x[6]*y[0] + x[7]*y[5] + x[8]*y[10];
    out[11] = x[6]*y[1] + x[7]*y[6] + x[8]*y[11];
    out[12] = x[6]*y[2] + x[7]*y[7] + x[8]*y[12];
    out[13] = x[6]*y[3] + x[7]*y[8] + x[8]*y[13];
    out[14] = x[6]*y[4] + x[7]*y[9] + x[8]*y[14];
    out[15] = x[9]*y[0] + x[10]*y[5] + x[11]*y[10];
    out[16] = x[9]*y[1] + x[10]*y[6] + x[11]*y[11];
    out[17] = x[9]*y[2] + x[10]*y[7] + x[11]*y[12];
    out[18] = x[9]*y[3] + x[10]*y[8] + x[11]*y[13];
    out[19] = x[9]*y[4] + x[10]*y[9] + x[11]*y[14];
    out[20] = x[12]*y[0] + x[13]*y[5] + x[14]*y[10];
    out[21] = x[12]*y[1] + x[13]*y[6] + x[14]*y[11];
    out[22] = x[12]*y[2] + x[13]*y[7] + x[14]*y[12];
    out[23] = x[12]*y[3] + x[13]*y[8] + x[14]*y[13];
    out[24] = x[12]*y[4] + x[13]*y[9] + x[14]*y[14];
