/* Reference definition. Matrix inverse for n = 3. Each output coordinate is
 * the polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    const V d = x[0]*x[4]*x[8] - x[0]*x[5]*x[7] - x[1]*x[3]*x[8] + x[1]*x[5]*x[6] + x[2]*x[3]*x[7] - x[2]*x[4]*x[6];
    out[0] = (x[4]*x[8] - x[5]*x[7]) / d;
    out[1] = (-x[1]*x[8] + x[2]*x[7]) / d;
    out[2] = (x[1]*x[5] - x[2]*x[4]) / d;
    out[3] = (-x[3]*x[8] + x[5]*x[6]) / d;
    out[4] = (x[0]*x[8] - x[2]*x[6]) / d;
    out[5] = (-x[0]*x[5] + x[2]*x[3]) / d;
    out[6] = (x[3]*x[7] - x[4]*x[6]) / d;
    out[7] = (-x[0]*x[7] + x[1]*x[6]) / d;
    out[8] = (x[0]*x[4] - x[1]*x[3]) / d;
