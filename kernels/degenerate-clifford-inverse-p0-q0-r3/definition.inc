/* Reference definition. Degenerate Clifford inverse for p = 0, q = 0, r = 3.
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
