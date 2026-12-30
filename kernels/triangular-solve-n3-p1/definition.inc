/* Reference definition. Triangular solve for n = 3, p = 1. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    const V d0 = x[0]*x[3]*x[5];
    const V d1 = x[3]*x[5];
    const V d2 = x[5];
    out[0] = (x[1]*x[4]*y[2] - x[1]*x[5]*y[1] - x[2]*x[3]*y[2] + x[3]*x[5]*y[0]) / d0;
    out[1] = (-x[4]*y[2] + x[5]*y[1]) / d1;
    out[2] = y[2] / d2;
