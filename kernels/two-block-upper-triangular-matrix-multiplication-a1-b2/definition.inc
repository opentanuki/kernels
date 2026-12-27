/* Reference definition. Two-block upper triangular matrix multiplication for
 * a = 1, b = 2, from the structure tensor of its Lean definition
 * Catalogue.twoBlockUpperTriangularMatrixMultiplication. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0];
    out[1] = x[0]*y[1] + x[1]*y[3] + x[2]*y[5];
    out[2] = x[0]*y[2] + x[1]*y[4] + x[2]*y[6];
    out[3] = x[3]*y[3] + x[4]*y[5];
    out[4] = x[3]*y[4] + x[4]*y[6];
    out[5] = x[5]*y[3] + x[6]*y[5];
    out[6] = x[5]*y[4] + x[6]*y[6];
