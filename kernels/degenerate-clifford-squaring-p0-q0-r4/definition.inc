/* Reference definition. Degenerate Clifford squaring for p = 0, q = 0, r =
 * 4, from the polynomials of its Lean definition
 * Catalogue.degenerateCliffordSquaring. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*x[0];
    out[1] = 2*(x[0]*x[1]);
    out[2] = 2*(x[0]*x[2]);
    out[3] = 2*(x[0]*x[3]);
    out[4] = 2*(x[0]*x[4]);
    out[5] = 2*(x[0]*x[5]);
    out[6] = 2*(x[0]*x[6]);
    out[7] = 2*(x[0]*x[7]) + 2*(x[1]*x[6]) - 2*(x[2]*x[5]) + 2*(x[3]*x[4]);
    out[8] = 2*(x[0]*x[8]);
    out[9] = 2*(x[0]*x[9]);
    out[10] = 2*(x[0]*x[10]);
    out[11] = 2*(x[0]*x[11]) + 2*(x[1]*x[10]) - 2*(x[2]*x[9]) + 2*(x[3]*x[8]);
    out[12] = 2*(x[0]*x[12]);
    out[13] = 2*(x[0]*x[13]) + 2*(x[1]*x[12]) - 2*(x[4]*x[9]) + 2*(x[5]*x[8]);
    out[14] = 2*(x[0]*x[14]) + 2*(x[2]*x[12]) - 2*(x[4]*x[10]) + 2*(x[6]*x[8]);
    out[15] = 2*(x[0]*x[15]) + 2*(x[3]*x[12]) - 2*(x[5]*x[10]) + 2*(x[6]*x[9]);
