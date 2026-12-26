/* Reference definition. The square xx of one of the bicomplex numbers in the
 * basis 1, i1, i2, j with i1^2 = i2^2 = -1 and j = i1 i2. Each output
 * coordinate is the expanded polynomial of this formula in the input
 * coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] - x[1]*x[1] - x[2]*x[2] + x[3]*x[3];
    out[1] = 2*(x[0]*x[1]) - 2*(x[2]*x[3]);
    out[2] = 2*(x[0]*x[2]) - 2*(x[1]*x[3]);
    out[3] = 2*(x[0]*x[3]) + 2*(x[1]*x[2]);
