/* Reference definition. Power series power for alpha = -1, n = 5. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = -x[0];
    out[1] = x[0]*x[0] - x[1];
    out[2] = -x[0]*x[0]*x[0] + 2*(x[0]*x[1]) - x[2];
    out[3] = x[0]*x[0]*x[0]*x[0] - 3*(x[0]*x[0]*x[1]) + 2*(x[0]*x[2]) + x[1]*x[1] - x[3];
