/* Reference definition. Multivariate polynomial multiplication for m = 2, n
 * = 3, r = 1, from the structure tensor of its Lean definition
 * Catalogue.multivariatePolynomialMultiplication. Each output coordinate is
 * the polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*y[0];
    out[1] = x[0]*y[1] + x[1]*y[0];
    out[2] = x[0]*y[2] + x[1]*y[1];
    out[3] = x[1]*y[2];
