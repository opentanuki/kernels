/* Reference definition. Matrix-weighted one-layer boundary of matrix
 * multiplication for D_a = 1, D_b = 1, D_c = 1, a = 1, b = 1, c = 1, lambda
 * = 1. Each output coordinate is the polynomial that this exact description
 * gives in the input coordinates, independent of every circuit. */
    out[0] = x[1]*y[2];
    out[1] = x[0]*y[1] + x[1]*y[3];
    out[2] = x[2]*y[0] + x[3]*y[2];
    out[3] = x[2]*y[1] + x[3]*y[3];
