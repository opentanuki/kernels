/* Reference definition. Truncated polynomial inverse for n = 6. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    const V d0 = x[0];
    const V d1 = x[0]*x[0];
    const V d2 = x[0]*x[0]*x[0];
    const V d3 = x[0]*x[0]*x[0]*x[0];
    const V d4 = x[0]*x[0]*x[0]*x[0]*x[0];
    const V d5 = x[0]*x[0]*x[0]*x[0]*x[0]*x[0];
    out[0] = 1 / d0;
    out[1] = -x[1] / d1;
    out[2] = (-x[0]*x[2] + x[1]*x[1]) / d2;
    out[3] = (-x[0]*x[0]*x[3] + 2*(x[0]*x[1]*x[2]) - x[1]*x[1]*x[1]) / d3;
    out[4] = (-x[0]*x[0]*x[0]*x[4] + 2*(x[0]*x[0]*x[1]*x[3]) + x[0]*x[0]*x[2]*x[2] - 3*(x[0]*x[1]*x[1]*x[2]) + x[1]*x[1]*x[1]*x[1]) / d4;
    out[5] = (-x[0]*x[0]*x[0]*x[0]*x[5] + 2*(x[0]*x[0]*x[0]*x[1]*x[4]) + 2*(x[0]*x[0]*x[0]*x[2]*x[3]) - 3*(x[0]*x[0]*x[1]*x[1]*x[3]) - 3*(x[0]*x[0]*x[1]*x[2]*x[2]) + 4*(x[0]*x[1]*x[1]*x[1]*x[2]) - x[1]*x[1]*x[1]*x[1]*x[1]) / d5;
