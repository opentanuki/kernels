/* Reference definition. The matrix of v -> x v conj(x) on pure quaternions,
 * row by row, for a unit quaternion x, given by the formula that holds for
 * every x. Each output coordinate is the expanded polynomial of this formula
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] + x[1]*x[1] - x[2]*x[2] - x[3]*x[3];
    out[1] = -2*(x[0]*x[3]) + 2*(x[1]*x[2]);
    out[2] = 2*(x[0]*x[2]) + 2*(x[1]*x[3]);
    out[3] = 2*(x[0]*x[3]) + 2*(x[1]*x[2]);
    out[4] = x[0]*x[0] - x[1]*x[1] + x[2]*x[2] - x[3]*x[3];
    out[5] = -2*(x[0]*x[1]) + 2*(x[2]*x[3]);
    out[6] = -2*(x[0]*x[2]) + 2*(x[1]*x[3]);
    out[7] = 2*(x[0]*x[1]) + 2*(x[2]*x[3]);
    out[8] = x[0]*x[0] - x[1]*x[1] - x[2]*x[2] + x[3]*x[3];
