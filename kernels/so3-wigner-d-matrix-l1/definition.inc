/* Reference definition. Wigner D-matrix of SO(3) in quaternion coordinates
 * for l = 1. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] - x[1]*x[1] + x[2]*x[2] - x[3]*x[3];
    out[1] = -2*(x[0]*x[1]) + 2*(x[2]*x[3]);
    out[2] = 2*(x[0]*x[3]) + 2*(x[1]*x[2]);
    out[3] = 2*(x[0]*x[1]) + 2*(x[2]*x[3]);
    out[4] = x[0]*x[0] - x[1]*x[1] - x[2]*x[2] + x[3]*x[3];
    out[5] = -2*(x[0]*x[2]) + 2*(x[1]*x[3]);
    out[6] = -2*(x[0]*x[3]) + 2*(x[1]*x[2]);
    out[7] = 2*(x[0]*x[2]) + 2*(x[1]*x[3]);
    out[8] = x[0]*x[0] + x[1]*x[1] - x[2]*x[2] - x[3]*x[3];
