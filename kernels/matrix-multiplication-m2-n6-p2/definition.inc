/* Reference definition. Matrix multiplication for m = 2, n = 6, p = 2. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[2] + x[2]*y[4] + x[3]*y[6] + x[4]*y[8] + x[5]*y[10];
    out[1] = x[0]*y[1] + x[1]*y[3] + x[2]*y[5] + x[3]*y[7] + x[4]*y[9] + x[5]*y[11];
    out[2] = x[6]*y[0] + x[7]*y[2] + x[8]*y[4] + x[9]*y[6] + x[10]*y[8] + x[11]*y[10];
    out[3] = x[6]*y[1] + x[7]*y[3] + x[8]*y[5] + x[9]*y[7] + x[10]*y[9] + x[11]*y[11];
