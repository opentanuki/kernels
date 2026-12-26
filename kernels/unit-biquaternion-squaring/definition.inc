/* Reference definition. The square xx of one of the biquaternions in the
 * basis 1, i, j, k, h, hi, hj, hk with a central h, h^2 = -1, evaluated on
 * the unit sphere of its input by the formula that holds for every input.
 * Each output coordinate is the expanded polynomial of this formula in the
 * input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] - x[1]*x[1] - x[2]*x[2] - x[3]*x[3] - x[4]*x[4] + x[5]*x[5] + x[6]*x[6] + x[7]*x[7];
    out[1] = 2*(x[0]*x[1]) - 2*(x[4]*x[5]);
    out[2] = 2*(x[0]*x[2]) - 2*(x[4]*x[6]);
    out[3] = 2*(x[0]*x[3]) - 2*(x[4]*x[7]);
    out[4] = 2*(x[0]*x[4]) - 2*(x[1]*x[5]) - 2*(x[2]*x[6]) - 2*(x[3]*x[7]);
    out[5] = 2*(x[0]*x[5]) + 2*(x[1]*x[4]);
    out[6] = 2*(x[0]*x[6]) + 2*(x[2]*x[4]);
    out[7] = 2*(x[0]*x[7]) + 2*(x[3]*x[4]);
