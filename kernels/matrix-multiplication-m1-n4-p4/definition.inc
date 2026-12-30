/* Reference definition. Matrix multiplication for m = 1, n = 4, p = 4. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[4] + x[2]*y[8] + x[3]*y[12];
    out[1] = x[0]*y[1] + x[1]*y[5] + x[2]*y[9] + x[3]*y[13];
    out[2] = x[0]*y[2] + x[1]*y[6] + x[2]*y[10] + x[3]*y[14];
    out[3] = x[0]*y[3] + x[1]*y[7] + x[2]*y[11] + x[3]*y[15];
