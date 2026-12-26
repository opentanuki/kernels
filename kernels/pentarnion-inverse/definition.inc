/* Reference definition. The inverse conj(x)/N(x) of one of the pentarnions,
 * with N(x) = x conj(x). Each output coordinate is the expanded polynomial
 * of this formula in the input coordinates, independent of every circuit. */
    const V n = x[0]*x[0] + 2*(x[1]*x[1]) + 2*(x[2]*x[2]) + 2*(x[3]*x[3]) + 2*(x[4]*x[4]);
    out[0] = x[0] / n;
    out[1] = -x[1] / n;
    out[2] = -x[2] / n;
    out[3] = -x[3] / n;
    out[4] = -x[4] / n;
