/* Reference definition. Matrix multiplication for m = 6, n = 2, p = 3. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[3];
    out[1] = x[0]*y[1] + x[1]*y[4];
    out[2] = x[0]*y[2] + x[1]*y[5];
    out[3] = x[2]*y[0] + x[3]*y[3];
    out[4] = x[2]*y[1] + x[3]*y[4];
    out[5] = x[2]*y[2] + x[3]*y[5];
    out[6] = x[4]*y[0] + x[5]*y[3];
    out[7] = x[4]*y[1] + x[5]*y[4];
    out[8] = x[4]*y[2] + x[5]*y[5];
    out[9] = x[6]*y[0] + x[7]*y[3];
    out[10] = x[6]*y[1] + x[7]*y[4];
    out[11] = x[6]*y[2] + x[7]*y[5];
    out[12] = x[8]*y[0] + x[9]*y[3];
    out[13] = x[8]*y[1] + x[9]*y[4];
    out[14] = x[8]*y[2] + x[9]*y[5];
    out[15] = x[10]*y[0] + x[11]*y[3];
    out[16] = x[10]*y[1] + x[11]*y[4];
    out[17] = x[10]*y[2] + x[11]*y[5];
