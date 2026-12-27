/* Reference definition. Truncated Dirichlet convolution squaring for n = 4,
 * from the polynomials of its Lean definition
 * Catalogue.truncatedDirichletConvolutionSquaring. Each output coordinate is
 * the polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*x[0];
    out[1] = 2*(x[0]*x[1]);
    out[2] = 2*(x[0]*x[2]);
    out[3] = 2*(x[0]*x[3]) + x[1]*x[1];
