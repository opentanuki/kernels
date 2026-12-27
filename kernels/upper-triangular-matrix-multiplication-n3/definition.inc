/* Reference definition. Upper triangular matrix multiplication for n = 3,
 * from the structure tensor of its Lean definition
 * Catalogue.upperTriangularMatrixMultiplication. Each output coordinate is
 * the polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*y[0];
    out[1] = x[0]*y[1] + x[1]*y[3];
    out[2] = x[0]*y[2] + x[1]*y[4] + x[2]*y[5];
    out[3] = x[3]*y[3];
    out[4] = x[3]*y[4] + x[4]*y[5];
    out[5] = x[5]*y[5];
