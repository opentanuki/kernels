/* Reference definition. Two-block upper triangular matrix inverse for a = 1,
 * b = 2. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    const V d0 = x[0];
    const V d1 = x[0]*x[3]*x[6] - x[0]*x[4]*x[5];
    const V d2 = x[3]*x[6] - x[4]*x[5];
    out[0] = 1 / d0;
    out[1] = (-x[1]*x[6] + x[2]*x[5]) / d1;
    out[2] = (x[1]*x[4] - x[2]*x[3]) / d1;
    out[3] = x[6] / d2;
    out[4] = -x[4] / d2;
    out[5] = -x[5] / d2;
    out[6] = x[3] / d2;
