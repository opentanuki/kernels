/* Reference definition. The inverse conj(x)/N(x) of a quaternion, with N(x)
 * = x0^2 + x1^2 + x2^2 + x3^2. Each output coordinate is the expanded
 * polynomial of this formula in the input coordinates, independent of every
 * circuit. */
    const V n = x[0]*x[0] + x[1]*x[1] + x[2]*x[2] + x[3]*x[3];
    out[0] = x[0] / n;
    out[1] = -x[1] / n;
    out[2] = -x[2] / n;
    out[3] = -x[3] / n;
