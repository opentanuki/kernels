/* Reference definition. Matrix multiplication for m = 3, n = 3, p = 3, from
 * the structure tensor of its Lean definition
 * Catalogue.matrixMultiplication. Each output coordinate is the polynomial
 * that this exact description gives in the input coordinates, independent of
 * every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[3] + x[2]*y[6];
    out[1] = x[0]*y[1] + x[1]*y[4] + x[2]*y[7];
    out[2] = x[0]*y[2] + x[1]*y[5] + x[2]*y[8];
    out[3] = x[3]*y[0] + x[4]*y[3] + x[5]*y[6];
    out[4] = x[3]*y[1] + x[4]*y[4] + x[5]*y[7];
    out[5] = x[3]*y[2] + x[4]*y[5] + x[5]*y[8];
    out[6] = x[6]*y[0] + x[7]*y[3] + x[8]*y[6];
    out[7] = x[6]*y[1] + x[7]*y[4] + x[8]*y[7];
    out[8] = x[6]*y[2] + x[7]*y[5] + x[8]*y[8];
