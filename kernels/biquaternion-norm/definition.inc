/* Reference definition. The complex norm q conj(q) = u + v h, as its
 * coordinates u and v. Each output coordinate is the expanded polynomial of
 * this formula in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] + x[1]*x[1] + x[2]*x[2] + x[3]*x[3] - x[4]*x[4] - x[5]*x[5] - x[6]*x[6] - x[7]*x[7];
    out[1] = 2*(x[0]*x[4]) + 2*(x[1]*x[5]) + 2*(x[2]*x[6]) + 2*(x[3]*x[7]);
