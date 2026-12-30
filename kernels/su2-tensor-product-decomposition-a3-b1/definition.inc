/* Reference definition. Clebsch-Gordan decomposition of binary forms for a =
 * 3, b = 1. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0];
    out[1] = x[0]*y[1] + x[1]*y[0];
    out[2] = x[1]*y[1] + x[2]*y[0];
    out[3] = x[2]*y[1] + x[3]*y[0];
    out[4] = x[3]*y[1];
    out[5] = -3*(x[0]*y[1]) + x[1]*y[0];
    out[6] = -2*(x[1]*y[1]) + 2*(x[2]*y[0]);
    out[7] = -x[2]*y[1] + 3*(x[3]*y[0]);
