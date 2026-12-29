/* Reference definition. Polynomial multiplication for m = 2, n = 8. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0];
    out[1] = x[0]*y[1] + x[1]*y[0];
    out[2] = x[0]*y[2] + x[1]*y[1];
    out[3] = x[0]*y[3] + x[1]*y[2];
    out[4] = x[0]*y[4] + x[1]*y[3];
    out[5] = x[0]*y[5] + x[1]*y[4];
    out[6] = x[0]*y[6] + x[1]*y[5];
    out[7] = x[0]*y[7] + x[1]*y[6];
    out[8] = x[1]*y[7];
