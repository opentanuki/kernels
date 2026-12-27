/* Reference definition. Trionion squaring, from the polynomials of its Lean
 * definition Catalogue.trionionSquaring, evaluated on the unit sphere of its
 * input by the formula that holds for every input. Each output coordinate is
 * the polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*x[0] - 6*(x[1]*x[1]) - 2*(x[2]*x[2]);
    out[1] = 2*(x[0]*x[1]);
    out[2] = 2*(x[0]*x[2]);
