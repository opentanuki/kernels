/* Reference definition. The inverse (u - v i1)(z1 - z2 i2)/(u^2 + v^2) of Z
 * = z1 + z2 i2, where z1^2 + z2^2 = u + v i1. Each output coordinate is the
 * expanded polynomial of this formula in the input coordinates, independent
 * of every circuit. */
    const V d = x[0]*x[0]*x[0]*x[0] + 2*(x[0]*x[0]*x[1]*x[1]) + 2*(x[0]*x[0]*x[2]*x[2]) - 2*(x[0]*x[0]*x[3]*x[3]) + 8*(x[0]*x[1]*x[2]*x[3]) + x[1]*x[1]*x[1]*x[1] - 2*(x[1]*x[1]*x[2]*x[2]) + 2*(x[1]*x[1]*x[3]*x[3]) + x[2]*x[2]*x[2]*x[2] + 2*(x[2]*x[2]*x[3]*x[3]) + x[3]*x[3]*x[3]*x[3];
    out[0] = (x[0]*x[0]*x[0] + x[0]*x[1]*x[1] + x[0]*x[2]*x[2] - x[0]*x[3]*x[3] + 2*(x[1]*x[2]*x[3])) / d;
    out[1] = (-x[0]*x[0]*x[1] - 2*(x[0]*x[2]*x[3]) - x[1]*x[1]*x[1] + x[1]*x[2]*x[2] - x[1]*x[3]*x[3]) / d;
    out[2] = (-x[0]*x[0]*x[2] - 2*(x[0]*x[1]*x[3]) + x[1]*x[1]*x[2] - x[2]*x[2]*x[2] - x[2]*x[3]*x[3]) / d;
    out[3] = (-x[0]*x[0]*x[3] + 2*(x[0]*x[1]*x[2]) + x[1]*x[1]*x[3] + x[2]*x[2]*x[3] + x[3]*x[3]*x[3]) / d;
