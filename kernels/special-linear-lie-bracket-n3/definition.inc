/* Reference definition. Special linear Lie bracket for n = 3, from the
 * structure tensor of its Lean definition Catalogue.specialLinearLieBracket.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = -2*(x[0]*y[6]) + x[0]*y[7] + x[1]*y[5] - x[5]*y[1] + 2*(x[6]*y[0]) - x[7]*y[0];
    out[1] = x[0]*y[3] - x[1]*y[6] - x[1]*y[7] - x[3]*y[0] + x[6]*y[1] + x[7]*y[1];
    out[2] = 2*(x[2]*y[6]) - x[2]*y[7] + x[3]*y[4] - x[4]*y[3] - 2*(x[6]*y[2]) + x[7]*y[2];
    out[3] = -x[1]*y[2] + x[2]*y[1] + x[3]*y[6] - 2*(x[3]*y[7]) - x[6]*y[3] + 2*(x[7]*y[3]);
    out[4] = -x[2]*y[5] + x[4]*y[6] + x[4]*y[7] + x[5]*y[2] - x[6]*y[4] - x[7]*y[4];
    out[5] = -x[0]*y[4] + x[4]*y[0] - x[5]*y[6] + 2*(x[5]*y[7]) + x[6]*y[5] - 2*(x[7]*y[5]);
    out[6] = x[0]*y[2] + x[1]*y[4] - x[2]*y[0] - x[4]*y[1];
    out[7] = x[1]*y[4] + x[3]*y[5] - x[4]*y[1] - x[5]*y[3];
