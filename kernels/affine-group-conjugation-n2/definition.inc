/* Reference definition. Affine group conjugation for n = 2. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    const V d = x[0]*x[3] - x[1]*x[2];
    out[0] = (-x[0]*x[2]*y[1] + x[0]*x[3]*y[0] - x[1]*x[2]*y[3] + x[1]*x[3]*y[2]) / d;
    out[1] = (x[0]*x[0]*y[1] - x[0]*x[1]*y[0] + x[0]*x[1]*y[3] - x[1]*x[1]*y[2]) / d;
    out[2] = (-x[2]*x[2]*y[1] + x[2]*x[3]*y[0] - x[2]*x[3]*y[3] + x[3]*x[3]*y[2]) / d;
    out[3] = (x[0]*x[2]*y[1] + x[0]*x[3]*y[3] - x[1]*x[2]*y[0] - x[1]*x[3]*y[2]) / d;
    out[4] = (x[0]*x[0]*x[3]*y[4] - x[0]*x[0]*x[5]*y[1] - x[0]*x[1]*x[2]*y[4] + x[0]*x[1]*x[3]*y[5] + x[0]*x[1]*x[5]*y[0] - x[0]*x[1]*x[5]*y[3] + x[0]*x[2]*x[4]*y[1] - x[0]*x[3]*x[4]*y[0] - x[1]*x[1]*x[2]*y[5] + x[1]*x[1]*x[5]*y[2] + x[1]*x[2]*x[4]*y[3] - x[1]*x[3]*x[4]*y[2] + x[0]*x[3]*x[4] - x[1]*x[2]*x[4]) / d;
    out[5] = (x[0]*x[2]*x[3]*y[4] - x[0]*x[2]*x[5]*y[1] + x[0]*x[3]*x[3]*y[5] - x[0]*x[3]*x[5]*y[3] - x[1]*x[2]*x[2]*y[4] - x[1]*x[2]*x[3]*y[5] + x[1]*x[2]*x[5]*y[0] + x[1]*x[3]*x[5]*y[2] + x[2]*x[2]*x[4]*y[1] - x[2]*x[3]*x[4]*y[0] + x[2]*x[3]*x[4]*y[3] - x[3]*x[3]*x[4]*y[2] + x[0]*x[3]*x[5] - x[1]*x[2]*x[5]) / d;
