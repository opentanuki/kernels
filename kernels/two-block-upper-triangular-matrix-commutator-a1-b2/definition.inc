/* Reference definition. Two-block upper triangular matrix commutator for a =
 * 1, b = 2. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = x[0]*y[1] - x[1]*y[0] + x[1]*y[3] + x[2]*y[5] - x[3]*y[1] - x[5]*y[2];
    out[2] = x[0]*y[2] + x[1]*y[4] - x[2]*y[0] + x[2]*y[6] - x[4]*y[1] - x[6]*y[2];
    out[3] = x[4]*y[5] - x[5]*y[4];
    out[4] = x[3]*y[4] - x[4]*y[3] + x[4]*y[6] - x[6]*y[4];
    out[5] = -x[3]*y[5] + x[5]*y[3] - x[5]*y[6] + x[6]*y[5];
    out[6] = -x[4]*y[5] + x[5]*y[4];
