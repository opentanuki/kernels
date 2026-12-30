/* Reference definition. Quaternion Hermitian matrix Jordan algebra inverse
 * for n = 2. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    const V d = x[0]*x[1] - x[2]*x[2] - x[3]*x[3] - x[4]*x[4] - x[5]*x[5];
    out[0] = x[1] / d;
    out[1] = x[0] / d;
    out[2] = -x[2] / d;
    out[3] = -x[3] / d;
    out[4] = -x[4] / d;
    out[5] = -x[5] / d;
