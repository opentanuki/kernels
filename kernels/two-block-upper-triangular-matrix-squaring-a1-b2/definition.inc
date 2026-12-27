/* Reference definition. Two-block upper triangular matrix squaring for a =
 * 1, b = 2, from the polynomials of its Lean definition
 * Catalogue.twoBlockUpperTriangularMatrixSquaring. Each output coordinate is
 * the polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*x[0];
    out[1] = x[0]*x[1] + x[1]*x[3] + x[2]*x[5];
    out[2] = x[0]*x[2] + x[1]*x[4] + x[2]*x[6];
    out[3] = x[3]*x[3] + x[4]*x[5];
    out[4] = x[3]*x[4] + x[4]*x[6];
    out[5] = x[3]*x[5] + x[5]*x[6];
    out[6] = x[4]*x[5] + x[6]*x[6];
