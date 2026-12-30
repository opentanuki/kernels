/* Reference definition. Matrix multiplication for m = 1, n = 4, p = 6. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[6] + x[2]*y[12] + x[3]*y[18];
    out[1] = x[0]*y[1] + x[1]*y[7] + x[2]*y[13] + x[3]*y[19];
    out[2] = x[0]*y[2] + x[1]*y[8] + x[2]*y[14] + x[3]*y[20];
    out[3] = x[0]*y[3] + x[1]*y[9] + x[2]*y[15] + x[3]*y[21];
    out[4] = x[0]*y[4] + x[1]*y[10] + x[2]*y[16] + x[3]*y[22];
    out[5] = x[0]*y[5] + x[1]*y[11] + x[2]*y[17] + x[3]*y[23];
