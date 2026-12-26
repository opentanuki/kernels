/* Reference definition. The dual norm s conj(s) = p conj(p) + ε 2 (p0 q0 +
 * p1 q1 + p2 q2 + p3 q3), as its coordinates on 1 and ε. Each output
 * coordinate is the expanded polynomial of this formula in the input
 * coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] + x[1]*x[1] + x[2]*x[2] + x[3]*x[3];
    out[1] = 2*(x[0]*x[4]) + 2*(x[1]*x[5]) + 2*(x[2]*x[6]) + 2*(x[3]*x[7]);
