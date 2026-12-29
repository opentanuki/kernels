/* Reference definition. Matrix multiplication for m = 3, n = 2, p = 3. Each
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
