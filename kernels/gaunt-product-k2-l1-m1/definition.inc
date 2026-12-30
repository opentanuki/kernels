/* Reference definition. Gaunt product of spherical harmonics for k = 2, l =
 * 1, m = 1. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    out[0] = 0.5f*(x[0]*y[2]) + 0.5f*(x[2]*y[0]);
    out[1] = x[0]*y[1] + x[1]*y[0];
    out[2] = -OT_RATIO(1, 3)*(x[0]*y[0]) + OT_RATIO(2, 3)*(x[1]*y[1]) - OT_RATIO(1, 3)*(x[2]*y[2]);
    out[3] = x[1]*y[2] + x[2]*y[1];
    out[4] = -0.5f*(x[0]*y[0]) + 0.5f*(x[2]*y[2]);
