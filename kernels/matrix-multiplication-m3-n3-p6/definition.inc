/* Reference definition. Matrix multiplication for m = 3, n = 3, p = 6. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[6] + x[2]*y[12];
    out[1] = x[0]*y[1] + x[1]*y[7] + x[2]*y[13];
    out[2] = x[0]*y[2] + x[1]*y[8] + x[2]*y[14];
    out[3] = x[0]*y[3] + x[1]*y[9] + x[2]*y[15];
    out[4] = x[0]*y[4] + x[1]*y[10] + x[2]*y[16];
    out[5] = x[0]*y[5] + x[1]*y[11] + x[2]*y[17];
    out[6] = x[3]*y[0] + x[4]*y[6] + x[5]*y[12];
    out[7] = x[3]*y[1] + x[4]*y[7] + x[5]*y[13];
    out[8] = x[3]*y[2] + x[4]*y[8] + x[5]*y[14];
    out[9] = x[3]*y[3] + x[4]*y[9] + x[5]*y[15];
    out[10] = x[3]*y[4] + x[4]*y[10] + x[5]*y[16];
    out[11] = x[3]*y[5] + x[4]*y[11] + x[5]*y[17];
    out[12] = x[6]*y[0] + x[7]*y[6] + x[8]*y[12];
    out[13] = x[6]*y[1] + x[7]*y[7] + x[8]*y[13];
    out[14] = x[6]*y[2] + x[7]*y[8] + x[8]*y[14];
    out[15] = x[6]*y[3] + x[7]*y[9] + x[8]*y[15];
    out[16] = x[6]*y[4] + x[7]*y[10] + x[8]*y[16];
    out[17] = x[6]*y[5] + x[7]*y[11] + x[8]*y[17];
