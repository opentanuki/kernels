/* Reference definition. Upper triangular times zero-diagonal skew-symmetric
 * matrix multiplication for n = 2. Each output coordinate is the polynomial
 * that this exact description gives in the input coordinates, independent of
 * every circuit. */
    out[0] = -x[1]*y[0];
    out[1] = x[0]*y[0];
    out[2] = -x[2]*y[0];
    out[3] = OT_SPLAT(0);
