/* Reference definition. Gram product of a diagonal-plus-skew matrix for n =
 * 3, from the polynomials of its Lean definition
 * Catalogue.gramProductOfADiagonalPlusSkewMatrix. Each output coordinate is
 * the polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*x[0] + x[1]*x[1] + x[2]*x[2];
    out[1] = -x[0]*x[1] + x[1]*x[3] + x[2]*x[4];
    out[2] = -x[0]*x[2] - x[1]*x[4] + x[2]*x[5];
    out[3] = x[1]*x[1] + x[3]*x[3] + x[4]*x[4];
    out[4] = x[1]*x[2] - x[3]*x[4] + x[4]*x[5];
    out[5] = x[2]*x[2] + x[4]*x[4] + x[5]*x[5];
