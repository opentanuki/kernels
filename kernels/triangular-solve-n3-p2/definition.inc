/* Reference definition. Triangular solve for n = 3, p = 2. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    const V d0 = x[0]*x[3]*x[5];
    const V d1 = x[3]*x[5];
    const V d2 = x[5];
    out[0] = (x[1]*x[4]*y[4] - x[1]*x[5]*y[2] - x[2]*x[3]*y[4] + x[3]*x[5]*y[0]) / d0;
    out[1] = (x[1]*x[4]*y[5] - x[1]*x[5]*y[3] - x[2]*x[3]*y[5] + x[3]*x[5]*y[1]) / d0;
    out[2] = (-x[4]*y[4] + x[5]*y[2]) / d1;
    out[3] = (-x[4]*y[5] + x[5]*y[3]) / d1;
    out[4] = y[4] / d2;
    out[5] = y[5] / d2;
