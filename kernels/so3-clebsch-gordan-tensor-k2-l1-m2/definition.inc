/* Reference definition. Clebsch-Gordan tensor of SO(3) for k = 2, l = 1, m =
 * 2. Each output coordinate is the polynomial that this exact description
 * gives in the input coordinates, independent of every circuit. */
    out[0] = -x[0]*y[1] - 4*(x[1]*y[4]) + x[2]*y[3];
    out[1] = 4*(x[0]*y[0]) - 2*(x[1]*y[3]) + 6*(x[2]*y[2]) + 4*(x[2]*y[4]);
    out[2] = 2*(x[0]*y[3]) - 2*(x[2]*y[1]);
    out[3] = -6*(x[0]*y[2]) + 4*(x[0]*y[4]) + 2*(x[1]*y[1]) - 4*(x[2]*y[0]);
    out[4] = -x[0]*y[3] + 4*(x[1]*y[0]) - x[2]*y[1];
