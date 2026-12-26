/* Reference definition. The complex norm z1^2 + z2^2 of Z = z1 + z2 i2, with
 * z1 = x0 + x1 i1 and z2 = x2 + x3 i1, as its coordinates on 1 and i1. Each
 * output coordinate is the expanded polynomial of this formula in the input
 * coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] - x[1]*x[1] + x[2]*x[2] - x[3]*x[3];
    out[1] = 2*(x[0]*x[1]) + 2*(x[2]*x[3]);
