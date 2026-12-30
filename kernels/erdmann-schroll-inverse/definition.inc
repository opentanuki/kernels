/* Reference definition. Erdmann-Schroll algebra inverse. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    const V d0 = x[0];
    const V d1 = x[1];
    const V d2 = x[0]*x[1];
    const V d3 = x[0]*x[0];
    const V d4 = x[0]*x[0]*x[1];
    const V d5 = x[0]*x[1]*x[1];
    const V d6 = x[0]*x[0]*x[1]*x[1];
    const V d7 = x[0]*x[0]*x[0]*x[1]*x[1];
    const V d8 = x[0]*x[0]*x[1]*x[1]*x[1];
    out[0] = 1 / d0;
    out[1] = 1 / d1;
    out[2] = -x[2] / d2;
    out[3] = -x[3] / d2;
    out[4] = -x[4] / d3;
    out[5] = (-x[1]*x[5] + x[2]*x[3]) / d4;
    out[6] = (-x[0]*x[6] + x[2]*x[3]) / d5;
    out[7] = (-x[0]*x[1]*x[7] + x[0]*x[2]*x[6] + x[1]*x[2]*x[5] - x[2]*x[2]*x[3]) / d6;
    out[8] = (-x[0]*x[1]*x[8] + x[0]*x[3]*x[6] + x[1]*x[3]*x[5] - x[2]*x[3]*x[3]) / d6;
    out[9] = (-x[0]*x[1]*x[1]*x[9] + x[0]*x[1]*x[2]*x[8] + x[0]*x[1]*x[3]*x[7] - x[0]*x[2]*x[3]*x[6] + x[1]*x[1]*x[4]*x[4] + x[1]*x[1]*x[5]*x[5] - 2*(x[1]*x[2]*x[3]*x[5]) + x[2]*x[2]*x[3]*x[3]) / d7;
    out[10] = (-x[0]*x[0]*x[1]*x[10] + x[0]*x[0]*x[6]*x[6] + x[0]*x[1]*x[2]*x[8] + x[0]*x[1]*x[3]*x[7] - 2*(x[0]*x[2]*x[3]*x[6]) - x[1]*x[2]*x[3]*x[5] + x[2]*x[2]*x[3]*x[3]) / d8;
