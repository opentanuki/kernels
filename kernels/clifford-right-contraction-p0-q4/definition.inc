/* Reference definition. Clifford right contraction for p = 0, q = 4, from
 * the structure tensor of its Lean definition
 * Catalogue.cliffordRightContraction. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*y[0] - x[1]*y[1] - x[2]*y[2] - x[3]*y[3] - x[4]*y[4] - x[5]*y[5] - x[6]*y[6] + x[7]*y[7] - x[8]*y[8] - x[9]*y[9] - x[10]*y[10] + x[11]*y[11] - x[12]*y[12] + x[13]*y[13] + x[14]*y[14] + x[15]*y[15];
    out[1] = x[1]*y[0] - x[3]*y[2] - x[5]*y[4] - x[7]*y[6] - x[9]*y[8] - x[11]*y[10] - x[13]*y[12] + x[15]*y[14];
    out[2] = x[2]*y[0] + x[3]*y[1] - x[6]*y[4] + x[7]*y[5] - x[10]*y[8] + x[11]*y[9] - x[14]*y[12] - x[15]*y[13];
    out[3] = x[3]*y[0] - x[7]*y[4] - x[11]*y[8] - x[15]*y[12];
    out[4] = x[4]*y[0] + x[5]*y[1] + x[6]*y[2] - x[7]*y[3] - x[12]*y[8] + x[13]*y[9] + x[14]*y[10] + x[15]*y[11];
    out[5] = x[5]*y[0] + x[7]*y[2] - x[13]*y[8] + x[15]*y[10];
    out[6] = x[6]*y[0] - x[7]*y[1] - x[14]*y[8] - x[15]*y[9];
    out[7] = x[7]*y[0] - x[15]*y[8];
    out[8] = x[8]*y[0] + x[9]*y[1] + x[10]*y[2] - x[11]*y[3] + x[12]*y[4] - x[13]*y[5] - x[14]*y[6] - x[15]*y[7];
    out[9] = x[9]*y[0] + x[11]*y[2] + x[13]*y[4] - x[15]*y[6];
    out[10] = x[10]*y[0] - x[11]*y[1] + x[14]*y[4] + x[15]*y[5];
    out[11] = x[11]*y[0] + x[15]*y[4];
    out[12] = x[12]*y[0] - x[13]*y[1] - x[14]*y[2] - x[15]*y[3];
    out[13] = x[13]*y[0] - x[15]*y[2];
    out[14] = x[14]*y[0] + x[15]*y[1];
    out[15] = x[15]*y[0];
