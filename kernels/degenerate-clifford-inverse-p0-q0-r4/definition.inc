/* Reference definition. Degenerate Clifford inverse for p = 0, q = 0, r = 4.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    const V d0 = x[0];
    const V d1 = x[0]*x[0];
    const V d2 = x[0]*x[0]*x[0];
    out[0] = 1 / d0;
    out[1] = -x[1] / d1;
    out[2] = -x[2] / d1;
    out[3] = -x[3] / d1;
    out[4] = -x[4] / d1;
    out[5] = -x[5] / d1;
    out[6] = -x[6] / d1;
    out[7] = (-x[0]*x[7] + 2*(x[1]*x[6]) - 2*(x[2]*x[5]) + 2*(x[3]*x[4])) / d2;
    out[8] = -x[8] / d1;
    out[9] = -x[9] / d1;
    out[10] = -x[10] / d1;
    out[11] = (-x[0]*x[11] + 2*(x[1]*x[10]) - 2*(x[2]*x[9]) + 2*(x[3]*x[8])) / d2;
    out[12] = -x[12] / d1;
    out[13] = (-x[0]*x[13] + 2*(x[1]*x[12]) - 2*(x[4]*x[9]) + 2*(x[5]*x[8])) / d2;
    out[14] = (-x[0]*x[14] + 2*(x[2]*x[12]) - 2*(x[4]*x[10]) + 2*(x[6]*x[8])) / d2;
    out[15] = (-x[0]*x[15] + 2*(x[3]*x[12]) - 2*(x[5]*x[10]) + 2*(x[6]*x[9])) / d2;
