/* Reference definition. Full transformation monoid algebra squaring for n =
 * 2, from the polynomials of its Lean definition
 * Catalogue.fullTransformationMonoidSquaring. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*x[0] + 2*(x[0]*x[1]) + x[0]*x[2] + x[0]*x[3] + x[2]*x[3];
    out[1] = x[1]*x[1] + x[2]*x[2];
    out[2] = 2*(x[1]*x[2]);
    out[3] = x[0]*x[2] + x[0]*x[3] + 2*(x[1]*x[3]) + x[2]*x[3] + x[3]*x[3];
