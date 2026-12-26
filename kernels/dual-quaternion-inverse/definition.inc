/* Reference definition. The inverse conj(s)/N(s) of s = p + ε q, which
 * equals conj(p)/n + ε (conj(q) n - conj(p) m)/n^2 with n = p conj(p) and m
 * = 2 (p0 q0 + p1 q1 + p2 q2 + p3 q3). Each output coordinate is the
 * expanded polynomial of this formula in the input coordinates, independent
 * of every circuit. */
    const V n = x[0]*x[0] + x[1]*x[1] + x[2]*x[2] + x[3]*x[3];
    out[0] = x[0] / n;
    out[1] = -x[1] / n;
    out[2] = -x[2] / n;
    out[3] = -x[3] / n;
    const V d = n * n;
    out[4] = (-x[0]*x[0]*x[4] - 2*(x[0]*x[1]*x[5]) - 2*(x[0]*x[2]*x[6]) - 2*(x[0]*x[3]*x[7]) + x[1]*x[1]*x[4] + x[2]*x[2]*x[4] + x[3]*x[3]*x[4]) / d;
    out[5] = (-x[0]*x[0]*x[5] + 2*(x[0]*x[1]*x[4]) + x[1]*x[1]*x[5] + 2*(x[1]*x[2]*x[6]) + 2*(x[1]*x[3]*x[7]) - x[2]*x[2]*x[5] - x[3]*x[3]*x[5]) / d;
    out[6] = (-x[0]*x[0]*x[6] + 2*(x[0]*x[2]*x[4]) - x[1]*x[1]*x[6] + 2*(x[1]*x[2]*x[5]) + x[2]*x[2]*x[6] + 2*(x[2]*x[3]*x[7]) - x[3]*x[3]*x[6]) / d;
    out[7] = (-x[0]*x[0]*x[7] + 2*(x[0]*x[3]*x[4]) - x[1]*x[1]*x[7] + 2*(x[1]*x[3]*x[5]) - x[2]*x[2]*x[7] + 2*(x[2]*x[3]*x[6]) + x[3]*x[3]*x[7]) / d;
