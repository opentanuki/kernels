/* Reference definition. The inverse conj(x)/N(x) of one of the octonions,
 * with N(x) = x conj(x). Each output coordinate is the expanded polynomial
 * of this formula in the input coordinates, independent of every circuit. */
    const V n = x[0]*x[0] + x[1]*x[1] + x[2]*x[2] + x[3]*x[3] + x[4]*x[4] + x[5]*x[5] + x[6]*x[6] + x[7]*x[7];
    out[0] = x[0] / n;
    out[1] = -x[1] / n;
    out[2] = -x[2] / n;
    out[3] = -x[3] / n;
    out[4] = -x[4] / n;
    out[5] = -x[5] / n;
    out[6] = -x[6] / n;
    out[7] = -x[7] / n;
