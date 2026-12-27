/* Reference definition. Constacyclic convolution squaring for c = -1, n = 4,
 * from the polynomials of its Lean definition
 * Catalogue.constacyclicConvolutionSquaring. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*x[0] - 2*(x[1]*x[3]) - x[2]*x[2];
    out[1] = 2*(x[0]*x[1]) - 2*(x[2]*x[3]);
    out[2] = 2*(x[0]*x[2]) + x[1]*x[1] - x[3]*x[3];
    out[3] = 2*(x[0]*x[3]) + 2*(x[1]*x[2]);
