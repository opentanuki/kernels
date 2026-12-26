/* Reference definition. Matrix adjugate for n = 3, from the polynomials of
 * its Lean definition Catalogue.matrixAdjugate. Each output coordinate is
 * the polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[4]*x[8] - x[5]*x[7];
    out[1] = -x[1]*x[8] + x[2]*x[7];
    out[2] = x[1]*x[5] - x[2]*x[4];
    out[3] = -x[3]*x[8] + x[5]*x[6];
    out[4] = x[0]*x[8] - x[2]*x[6];
    out[5] = -x[0]*x[5] + x[2]*x[3];
    out[6] = x[3]*x[7] - x[4]*x[6];
    out[7] = -x[0]*x[7] + x[1]*x[6];
    out[8] = x[0]*x[4] - x[1]*x[3];
