/* Reference definition. The point p v conj(p) + q conj(p) - p conj(q) for s
 * = p + ε q and a pure quaternion v, as coordinates on i, j, k. Each output
 * coordinate is the expanded polynomial of this formula in the input
 * coordinates, independent of every circuit. */
    out[0] = x[0]*x[0]*y[0] + 2*(x[0]*x[2]*y[2]) - 2*(x[0]*x[3]*y[1]) + x[1]*x[1]*y[0] + 2*(x[1]*x[2]*y[1]) + 2*(x[1]*x[3]*y[2]) - x[2]*x[2]*y[0] - x[3]*x[3]*y[0] + 2*(x[0]*x[5]) - 2*(x[1]*x[4]) + 2*(x[2]*x[7]) - 2*(x[3]*x[6]);
    out[1] = x[0]*x[0]*y[1] - 2*(x[0]*x[1]*y[2]) + 2*(x[0]*x[3]*y[0]) - x[1]*x[1]*y[1] + 2*(x[1]*x[2]*y[0]) + x[2]*x[2]*y[1] + 2*(x[2]*x[3]*y[2]) - x[3]*x[3]*y[1] + 2*(x[0]*x[6]) - 2*(x[1]*x[7]) - 2*(x[2]*x[4]) + 2*(x[3]*x[5]);
    out[2] = x[0]*x[0]*y[2] + 2*(x[0]*x[1]*y[1]) - 2*(x[0]*x[2]*y[0]) - x[1]*x[1]*y[2] + 2*(x[1]*x[3]*y[0]) - x[2]*x[2]*y[2] + 2*(x[2]*x[3]*y[1]) + x[3]*x[3]*y[2] + 2*(x[0]*x[7]) + 2*(x[1]*x[6]) - 2*(x[2]*x[5]) - 2*(x[3]*x[4]);
