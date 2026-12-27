/* Reference definition. Diagonal-plus-skew times dense matrix multiplication
 * for n = 2, p = 2, from the structure tensor of its Lean definition
 * Catalogue.diagonalPlusSkewTimesDenseMatrixMultiplication. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[2];
    out[1] = x[0]*y[1] + x[1]*y[3];
    out[2] = -x[1]*y[0] + x[2]*y[2];
    out[3] = -x[1]*y[1] + x[2]*y[3];
