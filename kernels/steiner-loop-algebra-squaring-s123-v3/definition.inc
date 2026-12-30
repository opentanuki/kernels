/* Reference definition. Steiner loop algebra squaring for S = 123, v = 3.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] + x[1]*x[1] + x[2]*x[2] + x[3]*x[3];
    out[1] = 2*(x[0]*x[1]) + 2*(x[2]*x[3]);
    out[2] = 2*(x[0]*x[2]) + 2*(x[1]*x[3]);
    out[3] = 2*(x[0]*x[3]) + 2*(x[1]*x[2]);
