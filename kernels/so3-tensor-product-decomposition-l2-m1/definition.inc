/* Reference definition. Clebsch-Gordan decomposition of SO(3) tensor
 * products for l = 2, m = 1. Each output coordinate is the polynomial that
 * this exact description gives in the input coordinates, independent of
 * every circuit. */
    out[0] = -5*(x[0]*y[2]) - 5*(x[4]*y[0]);
    out[1] = -10*(x[0]*y[1]) - 5*(x[1]*y[2]) - 5*(x[3]*y[0]);
    out[2] = 4*(x[0]*y[2]) - 8*(x[1]*y[1]) - 12*(x[2]*y[0]) - 4*(x[4]*y[0]);
    out[3] = 2*(x[1]*y[0]) - 6*(x[2]*y[1]) + 2*(x[3]*y[2]);
    out[4] = 4*(x[0]*y[0]) - 12*(x[2]*y[2]) - 8*(x[3]*y[1]) + 4*(x[4]*y[2]);
    out[5] = 5*(x[1]*y[0]) - 5*(x[3]*y[2]) - 10*(x[4]*y[1]);
    out[6] = 5*(x[0]*y[0]) - 5*(x[4]*y[2]);
    out[7] = -x[1]*y[0] + x[3]*y[2] - 4*(x[4]*y[1]);
    out[8] = 4*(x[0]*y[0]) + 6*(x[2]*y[2]) - 2*(x[3]*y[1]) + 4*(x[4]*y[2]);
    out[9] = -2*(x[1]*y[2]) + 2*(x[3]*y[0]);
    out[10] = -4*(x[0]*y[2]) + 2*(x[1]*y[1]) - 6*(x[2]*y[0]) + 4*(x[4]*y[0]);
    out[11] = 4*(x[0]*y[1]) - x[1]*y[2] - x[3]*y[0];
    out[12] = 2*(x[0]*y[2]) + x[1]*y[1] - x[2]*y[0] - 2*(x[4]*y[0]);
    out[13] = x[1]*y[0] + 2*(x[2]*y[1]) + x[3]*y[2];
    out[14] = 2*(x[0]*y[0]) - x[2]*y[2] + x[3]*y[1] + 2*(x[4]*y[2]);
