/* Reference definition. The coordinates on i, j, k of x v conj(x) for a
 * quaternion x and a pure quaternion v given by its coordinates on i, j, k.
 * Each output coordinate is the expanded polynomial of this formula in the
 * input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0]*y[0] + 2*(x[0]*x[2]*y[2]) - 2*(x[0]*x[3]*y[1]) + x[1]*x[1]*y[0] + 2*(x[1]*x[2]*y[1]) + 2*(x[1]*x[3]*y[2]) - x[2]*x[2]*y[0] - x[3]*x[3]*y[0];
    out[1] = x[0]*x[0]*y[1] - 2*(x[0]*x[1]*y[2]) + 2*(x[0]*x[3]*y[0]) - x[1]*x[1]*y[1] + 2*(x[1]*x[2]*y[0]) + x[2]*x[2]*y[1] + 2*(x[2]*x[3]*y[2]) - x[3]*x[3]*y[1];
    out[2] = x[0]*x[0]*y[2] + 2*(x[0]*x[1]*y[1]) - 2*(x[0]*x[2]*y[0]) - x[1]*x[1]*y[2] + 2*(x[1]*x[3]*y[0]) - x[2]*x[2]*y[2] + 2*(x[2]*x[3]*y[1]) + x[3]*x[3]*y[2];
