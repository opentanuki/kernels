/* Reference definition. Strictly upper triangular matrix squaring for n = 4,
 * from the polynomials of its Lean definition
 * Catalogue.strictlyUpperTriangularMatrixSquaring. Each output coordinate is
 * the polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = x[0]*x[3];
    out[2] = x[0]*x[4] + x[1]*x[5];
    out[3] = OT_SPLAT(0);
    out[4] = x[3]*x[5];
    out[5] = OT_SPLAT(0);
