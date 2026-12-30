/* Reference definition. Clebsch-Gordan tensor of SO(3) for k = 2, l = 1, m =
 * 1. Each output coordinate is the polynomial that this exact description
 * gives in the input coordinates, independent of every circuit. */
    out[0] = -3*(x[0]*y[2]) - 3*(x[2]*y[0]);
    out[1] = -6*(x[0]*y[1]) - 6*(x[1]*y[0]);
    out[2] = 2*(x[0]*y[0]) - 4*(x[1]*y[1]) + 2*(x[2]*y[2]);
    out[3] = -6*(x[1]*y[2]) - 6*(x[2]*y[1]);
    out[4] = 3*(x[0]*y[0]) - 3*(x[2]*y[2]);
