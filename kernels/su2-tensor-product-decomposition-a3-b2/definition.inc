/* Reference definition. Clebsch-Gordan decomposition of binary forms for a =
 * 3, b = 2. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0];
    out[1] = x[0]*y[1] + x[1]*y[0];
    out[2] = x[0]*y[2] + x[1]*y[1] + x[2]*y[0];
    out[3] = x[1]*y[2] + x[2]*y[1] + x[3]*y[0];
    out[4] = x[2]*y[2] + x[3]*y[1];
    out[5] = x[3]*y[2];
    out[6] = -3*(x[0]*y[1]) + 2*(x[1]*y[0]);
    out[7] = -6*(x[0]*y[2]) - x[1]*y[1] + 4*(x[2]*y[0]);
    out[8] = -4*(x[1]*y[2]) + x[2]*y[1] + 6*(x[3]*y[0]);
    out[9] = -2*(x[2]*y[2]) + 3*(x[3]*y[1]);
    out[10] = 12*(x[0]*y[2]) - 4*(x[1]*y[1]) + 4*(x[2]*y[0]);
    out[11] = 4*(x[1]*y[2]) - 4*(x[2]*y[1]) + 12*(x[3]*y[0]);
