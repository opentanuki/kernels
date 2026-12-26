/* Reference definition. Toeplitz-plus-Hankel matrix-vector product for n =
 * 2, from the structure tensor of its Lean definition
 * Catalogue.toeplitzPlusHankelMatrixVectorProduct. Each output coordinate is
 * the polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*y[1] + x[1]*y[0];
    out[1] = x[1]*y[1] + x[2]*y[0] + x[3]*y[1];
