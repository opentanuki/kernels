/* Reference definition. Symmetric matrix Jordan algebra squaring for n = 3.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] + x[3]*x[3] + x[4]*x[4];
    out[1] = x[1]*x[1] + x[3]*x[3] + x[5]*x[5];
    out[2] = x[2]*x[2] + x[4]*x[4] + x[5]*x[5];
    out[3] = x[0]*x[3] + x[1]*x[3] + x[4]*x[5];
    out[4] = x[0]*x[4] + x[2]*x[4] + x[3]*x[5];
    out[5] = x[1]*x[5] + x[2]*x[5] + x[3]*x[4];
