/* Reference definition. Mutated matrix product for lambda = -1, n = 2, from
 * the structure tensor of its Lean definition
 * Catalogue.mutatedMatrixProduct. Each output coordinate is the polynomial
 * that this exact description gives in the input coordinates, independent of
 * every circuit. */
    out[0] = x[0]*y[0] - x[1]*y[2] + 2*(x[2]*y[1]);
    out[1] = -x[0]*y[1] + 2*(x[1]*y[0]) - x[1]*y[3] + 2*(x[3]*y[1]);
    out[2] = 2*(x[0]*y[2]) - x[2]*y[0] + 2*(x[2]*y[3]) - x[3]*y[2];
    out[3] = 2*(x[1]*y[2]) - x[2]*y[1] + x[3]*y[3];
