/* Reference definition. Matrix squaring for n = 4, from the polynomials of
 * its Lean definition Catalogue.matrixSquaring. Each output coordinate is
 * the polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*x[0] + x[1]*x[4] + x[2]*x[8] + x[3]*x[12];
    out[1] = x[0]*x[1] + x[1]*x[5] + x[2]*x[9] + x[3]*x[13];
    out[2] = x[0]*x[2] + x[1]*x[6] + x[2]*x[10] + x[3]*x[14];
    out[3] = x[0]*x[3] + x[1]*x[7] + x[2]*x[11] + x[3]*x[15];
    out[4] = x[0]*x[4] + x[4]*x[5] + x[6]*x[8] + x[7]*x[12];
    out[5] = x[1]*x[4] + x[5]*x[5] + x[6]*x[9] + x[7]*x[13];
    out[6] = x[2]*x[4] + x[5]*x[6] + x[6]*x[10] + x[7]*x[14];
    out[7] = x[3]*x[4] + x[5]*x[7] + x[6]*x[11] + x[7]*x[15];
    out[8] = x[0]*x[8] + x[4]*x[9] + x[8]*x[10] + x[11]*x[12];
    out[9] = x[1]*x[8] + x[5]*x[9] + x[9]*x[10] + x[11]*x[13];
    out[10] = x[2]*x[8] + x[6]*x[9] + x[10]*x[10] + x[11]*x[14];
    out[11] = x[3]*x[8] + x[7]*x[9] + x[10]*x[11] + x[11]*x[15];
    out[12] = x[0]*x[12] + x[4]*x[13] + x[8]*x[14] + x[12]*x[15];
    out[13] = x[1]*x[12] + x[5]*x[13] + x[9]*x[14] + x[13]*x[15];
    out[14] = x[2]*x[12] + x[6]*x[13] + x[10]*x[14] + x[14]*x[15];
    out[15] = x[3]*x[12] + x[7]*x[13] + x[11]*x[14] + x[15]*x[15];
