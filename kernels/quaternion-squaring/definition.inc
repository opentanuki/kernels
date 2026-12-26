/* Reference definition. The square xx of one of the quaternions in the basis
 * 1, i, j, k with ij = k, jk = i and ki = j. Each output coordinate is the
 * expanded polynomial of this formula in the input coordinates, independent
 * of every circuit. */
    out[0] = x[0]*x[0] - x[1]*x[1] - x[2]*x[2] - x[3]*x[3];
    out[1] = 2*(x[0]*x[1]);
    out[2] = 2*(x[0]*x[2]);
    out[3] = 2*(x[0]*x[3]);
