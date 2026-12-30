/* Reference definition. Hankel matrix-vector product for m = 10, n = 10.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[1] + x[2]*y[2] + x[3]*y[3] + x[4]*y[4] + x[5]*y[5] + x[6]*y[6] + x[7]*y[7] + x[8]*y[8] + x[9]*y[9];
    out[1] = x[1]*y[0] + x[2]*y[1] + x[3]*y[2] + x[4]*y[3] + x[5]*y[4] + x[6]*y[5] + x[7]*y[6] + x[8]*y[7] + x[9]*y[8] + x[10]*y[9];
    out[2] = x[2]*y[0] + x[3]*y[1] + x[4]*y[2] + x[5]*y[3] + x[6]*y[4] + x[7]*y[5] + x[8]*y[6] + x[9]*y[7] + x[10]*y[8] + x[11]*y[9];
    out[3] = x[3]*y[0] + x[4]*y[1] + x[5]*y[2] + x[6]*y[3] + x[7]*y[4] + x[8]*y[5] + x[9]*y[6] + x[10]*y[7] + x[11]*y[8] + x[12]*y[9];
    out[4] = x[4]*y[0] + x[5]*y[1] + x[6]*y[2] + x[7]*y[3] + x[8]*y[4] + x[9]*y[5] + x[10]*y[6] + x[11]*y[7] + x[12]*y[8] + x[13]*y[9];
    out[5] = x[5]*y[0] + x[6]*y[1] + x[7]*y[2] + x[8]*y[3] + x[9]*y[4] + x[10]*y[5] + x[11]*y[6] + x[12]*y[7] + x[13]*y[8] + x[14]*y[9];
    out[6] = x[6]*y[0] + x[7]*y[1] + x[8]*y[2] + x[9]*y[3] + x[10]*y[4] + x[11]*y[5] + x[12]*y[6] + x[13]*y[7] + x[14]*y[8] + x[15]*y[9];
    out[7] = x[7]*y[0] + x[8]*y[1] + x[9]*y[2] + x[10]*y[3] + x[11]*y[4] + x[12]*y[5] + x[13]*y[6] + x[14]*y[7] + x[15]*y[8] + x[16]*y[9];
    out[8] = x[8]*y[0] + x[9]*y[1] + x[10]*y[2] + x[11]*y[3] + x[12]*y[4] + x[13]*y[5] + x[14]*y[6] + x[15]*y[7] + x[16]*y[8] + x[17]*y[9];
    out[9] = x[9]*y[0] + x[10]*y[1] + x[11]*y[2] + x[12]*y[3] + x[13]*y[4] + x[14]*y[5] + x[15]*y[6] + x[16]*y[7] + x[17]*y[8] + x[18]*y[9];
