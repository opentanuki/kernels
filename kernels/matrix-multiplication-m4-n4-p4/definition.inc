/* Reference definition. Matrix multiplication for m = 4, n = 4, p = 4, from
 * the structure tensor of its Lean definition
 * Catalogue.matrixMultiplication. Each output coordinate is the polynomial
 * that this exact description gives in the input coordinates, independent of
 * every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[4] + x[2]*y[8] + x[3]*y[12];
    out[1] = x[0]*y[1] + x[1]*y[5] + x[2]*y[9] + x[3]*y[13];
    out[2] = x[0]*y[2] + x[1]*y[6] + x[2]*y[10] + x[3]*y[14];
    out[3] = x[0]*y[3] + x[1]*y[7] + x[2]*y[11] + x[3]*y[15];
    out[4] = x[4]*y[0] + x[5]*y[4] + x[6]*y[8] + x[7]*y[12];
    out[5] = x[4]*y[1] + x[5]*y[5] + x[6]*y[9] + x[7]*y[13];
    out[6] = x[4]*y[2] + x[5]*y[6] + x[6]*y[10] + x[7]*y[14];
    out[7] = x[4]*y[3] + x[5]*y[7] + x[6]*y[11] + x[7]*y[15];
    out[8] = x[8]*y[0] + x[9]*y[4] + x[10]*y[8] + x[11]*y[12];
    out[9] = x[8]*y[1] + x[9]*y[5] + x[10]*y[9] + x[11]*y[13];
    out[10] = x[8]*y[2] + x[9]*y[6] + x[10]*y[10] + x[11]*y[14];
    out[11] = x[8]*y[3] + x[9]*y[7] + x[10]*y[11] + x[11]*y[15];
    out[12] = x[12]*y[0] + x[13]*y[4] + x[14]*y[8] + x[15]*y[12];
    out[13] = x[12]*y[1] + x[13]*y[5] + x[14]*y[9] + x[15]*y[13];
    out[14] = x[12]*y[2] + x[13]*y[6] + x[14]*y[10] + x[15]*y[14];
    out[15] = x[12]*y[3] + x[13]*y[7] + x[14]*y[11] + x[15]*y[15];
