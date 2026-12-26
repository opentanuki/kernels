/* Reference definition. Matrix commutator for n = 4, from the structure
 * tensor of its Lean definition Catalogue.matrixCommutator. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[1]*y[4] + x[2]*y[8] + x[3]*y[12] - x[4]*y[1] - x[8]*y[2] - x[12]*y[3];
    out[1] = x[0]*y[1] - x[1]*y[0] + x[1]*y[5] + x[2]*y[9] + x[3]*y[13] - x[5]*y[1] - x[9]*y[2] - x[13]*y[3];
    out[2] = x[0]*y[2] + x[1]*y[6] - x[2]*y[0] + x[2]*y[10] + x[3]*y[14] - x[6]*y[1] - x[10]*y[2] - x[14]*y[3];
    out[3] = x[0]*y[3] + x[1]*y[7] + x[2]*y[11] - x[3]*y[0] + x[3]*y[15] - x[7]*y[1] - x[11]*y[2] - x[15]*y[3];
    out[4] = -x[0]*y[4] + x[4]*y[0] - x[4]*y[5] + x[5]*y[4] + x[6]*y[8] + x[7]*y[12] - x[8]*y[6] - x[12]*y[7];
    out[5] = -x[1]*y[4] + x[4]*y[1] + x[6]*y[9] + x[7]*y[13] - x[9]*y[6] - x[13]*y[7];
    out[6] = -x[2]*y[4] + x[4]*y[2] + x[5]*y[6] - x[6]*y[5] + x[6]*y[10] + x[7]*y[14] - x[10]*y[6] - x[14]*y[7];
    out[7] = -x[3]*y[4] + x[4]*y[3] + x[5]*y[7] + x[6]*y[11] - x[7]*y[5] + x[7]*y[15] - x[11]*y[6] - x[15]*y[7];
    out[8] = -x[0]*y[8] - x[4]*y[9] + x[8]*y[0] - x[8]*y[10] + x[9]*y[4] + x[10]*y[8] + x[11]*y[12] - x[12]*y[11];
    out[9] = -x[1]*y[8] - x[5]*y[9] + x[8]*y[1] + x[9]*y[5] - x[9]*y[10] + x[10]*y[9] + x[11]*y[13] - x[13]*y[11];
    out[10] = -x[2]*y[8] - x[6]*y[9] + x[8]*y[2] + x[9]*y[6] + x[11]*y[14] - x[14]*y[11];
    out[11] = -x[3]*y[8] - x[7]*y[9] + x[8]*y[3] + x[9]*y[7] + x[10]*y[11] - x[11]*y[10] + x[11]*y[15] - x[15]*y[11];
    out[12] = -x[0]*y[12] - x[4]*y[13] - x[8]*y[14] + x[12]*y[0] - x[12]*y[15] + x[13]*y[4] + x[14]*y[8] + x[15]*y[12];
    out[13] = -x[1]*y[12] - x[5]*y[13] - x[9]*y[14] + x[12]*y[1] + x[13]*y[5] - x[13]*y[15] + x[14]*y[9] + x[15]*y[13];
    out[14] = -x[2]*y[12] - x[6]*y[13] - x[10]*y[14] + x[12]*y[2] + x[13]*y[6] + x[14]*y[10] - x[14]*y[15] + x[15]*y[14];
    out[15] = -x[3]*y[12] - x[7]*y[13] - x[11]*y[14] + x[12]*y[3] + x[13]*y[7] + x[14]*y[11];
