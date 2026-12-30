/* Reference definition. Hankel matrix-vector product for m = 3, n = 3. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[1] + x[2]*y[2];
    out[1] = x[1]*y[0] + x[2]*y[1] + x[3]*y[2];
    out[2] = x[2]*y[0] + x[3]*y[1] + x[4]*y[2];
