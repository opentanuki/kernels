/* Reference definition. Projective geometric algebra inner product. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[2]*y[2] + x[4]*y[4] - x[6]*y[6] + x[8]*y[8] - x[10]*y[10] - x[12]*y[12] - x[14]*y[14];
    out[1] = x[0]*y[1] + x[1]*y[0] - x[2]*y[3] + x[3]*y[2] - x[4]*y[5] + x[5]*y[4] - x[6]*y[7] - x[7]*y[6] - x[8]*y[9] + x[9]*y[8] - x[10]*y[11] - x[11]*y[10] - x[12]*y[13] - x[13]*y[12] + x[14]*y[15] - x[15]*y[14];
    out[2] = x[0]*y[2] + x[2]*y[0] - x[4]*y[6] + x[6]*y[4] - x[8]*y[10] + x[10]*y[8] - x[12]*y[14] - x[14]*y[12];
    out[3] = x[0]*y[3] + x[3]*y[0] + x[4]*y[7] + x[7]*y[4] + x[8]*y[11] + x[11]*y[8] - x[12]*y[15] - x[15]*y[12];
    out[4] = x[0]*y[4] + x[2]*y[6] + x[4]*y[0] - x[6]*y[2] - x[8]*y[12] + x[10]*y[14] + x[12]*y[8] + x[14]*y[10];
    out[5] = x[0]*y[5] - x[2]*y[7] + x[5]*y[0] - x[7]*y[2] + x[8]*y[13] + x[10]*y[15] + x[13]*y[8] + x[15]*y[10];
    out[6] = x[0]*y[6] + x[6]*y[0] + x[8]*y[14] + x[14]*y[8];
    out[7] = x[0]*y[7] + x[7]*y[0] - x[8]*y[15] + x[15]*y[8];
    out[8] = x[0]*y[8] + x[2]*y[10] + x[4]*y[12] - x[6]*y[14] + x[8]*y[0] - x[10]*y[2] - x[12]*y[4] - x[14]*y[6];
    out[9] = x[0]*y[9] - x[2]*y[11] - x[4]*y[13] - x[6]*y[15] + x[9]*y[0] - x[11]*y[2] - x[13]*y[4] - x[15]*y[6];
    out[10] = x[0]*y[10] - x[4]*y[14] + x[10]*y[0] - x[14]*y[4];
    out[11] = x[0]*y[11] + x[4]*y[15] + x[11]*y[0] - x[15]*y[4];
    out[12] = x[0]*y[12] + x[2]*y[14] + x[12]*y[0] + x[14]*y[2];
    out[13] = x[0]*y[13] - x[2]*y[15] + x[13]*y[0] + x[15]*y[2];
    out[14] = x[0]*y[14] + x[14]*y[0];
    out[15] = x[0]*y[15] + x[15]*y[0];
