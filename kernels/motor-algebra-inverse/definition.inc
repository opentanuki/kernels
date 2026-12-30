/* Reference definition. Motor algebra inverse. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    const V d0 = x[0]*x[0] + x[3]*x[3] + x[5]*x[5] + x[6]*x[6];
    const V d1 = x[0]*x[0]*x[0]*x[0] + 2*(x[0]*x[0]*x[3]*x[3]) + 2*(x[0]*x[0]*x[5]*x[5]) + 2*(x[0]*x[0]*x[6]*x[6]) + x[3]*x[3]*x[3]*x[3] + 2*(x[3]*x[3]*x[5]*x[5]) + 2*(x[3]*x[3]*x[6]*x[6]) + x[5]*x[5]*x[5]*x[5] + 2*(x[5]*x[5]*x[6]*x[6]) + x[6]*x[6]*x[6]*x[6];
    out[0] = x[0] / d0;
    out[1] = (-x[0]*x[0]*x[1] - 2*(x[0]*x[6]*x[7]) - x[1]*x[3]*x[3] - x[1]*x[5]*x[5] + x[1]*x[6]*x[6] - 2*(x[2]*x[5]*x[6]) + 2*(x[3]*x[4]*x[6])) / d1;
    out[2] = (-x[0]*x[0]*x[2] + 2*(x[0]*x[5]*x[7]) - 2*(x[1]*x[5]*x[6]) - x[2]*x[3]*x[3] + x[2]*x[5]*x[5] - x[2]*x[6]*x[6] - 2*(x[3]*x[4]*x[5])) / d1;
    out[3] = -x[3] / d0;
    out[4] = (-x[0]*x[0]*x[4] - 2*(x[0]*x[3]*x[7]) + 2*(x[1]*x[3]*x[6]) - 2*(x[2]*x[3]*x[5]) + x[3]*x[3]*x[4] - x[4]*x[5]*x[5] - x[4]*x[6]*x[6]) / d1;
    out[5] = -x[5] / d0;
    out[6] = -x[6] / d0;
    out[7] = (-x[0]*x[0]*x[7] + 2*(x[0]*x[1]*x[6]) - 2*(x[0]*x[2]*x[5]) + 2*(x[0]*x[3]*x[4]) + x[3]*x[3]*x[7] + x[5]*x[5]*x[7] + x[6]*x[6]*x[7]) / d1;
