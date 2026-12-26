/* Reference definition. Truncated polynomial squaring for n = 6, from the
 * polynomials of its Lean definition Catalogue.truncatedPolynomialSquaring.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0];
    out[1] = 2*(x[0]*x[1]);
    out[2] = 2*(x[0]*x[2]) + x[1]*x[1];
    out[3] = 2*(x[0]*x[3]) + 2*(x[1]*x[2]);
    out[4] = 2*(x[0]*x[4]) + 2*(x[1]*x[3]) + x[2]*x[2];
    out[5] = 2*(x[0]*x[5]) + 2*(x[1]*x[4]) + 2*(x[2]*x[3]);
