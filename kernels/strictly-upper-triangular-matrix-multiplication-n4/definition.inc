/* Reference definition. Strictly upper triangular matrix multiplication for
 * n = 4. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = x[0]*y[3];
    out[2] = x[0]*y[4] + x[1]*y[5];
    out[3] = OT_SPLAT(0);
    out[4] = x[3]*y[5];
    out[5] = OT_SPLAT(0);
