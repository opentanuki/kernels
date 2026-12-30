/* Reference definition. Hankel matrix-vector product for m = 16, n = 5. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[1] + x[2]*y[2] + x[3]*y[3] + x[4]*y[4];
    out[1] = x[1]*y[0] + x[2]*y[1] + x[3]*y[2] + x[4]*y[3] + x[5]*y[4];
    out[2] = x[2]*y[0] + x[3]*y[1] + x[4]*y[2] + x[5]*y[3] + x[6]*y[4];
    out[3] = x[3]*y[0] + x[4]*y[1] + x[5]*y[2] + x[6]*y[3] + x[7]*y[4];
    out[4] = x[4]*y[0] + x[5]*y[1] + x[6]*y[2] + x[7]*y[3] + x[8]*y[4];
    out[5] = x[5]*y[0] + x[6]*y[1] + x[7]*y[2] + x[8]*y[3] + x[9]*y[4];
    out[6] = x[6]*y[0] + x[7]*y[1] + x[8]*y[2] + x[9]*y[3] + x[10]*y[4];
    out[7] = x[7]*y[0] + x[8]*y[1] + x[9]*y[2] + x[10]*y[3] + x[11]*y[4];
    out[8] = x[8]*y[0] + x[9]*y[1] + x[10]*y[2] + x[11]*y[3] + x[12]*y[4];
    out[9] = x[9]*y[0] + x[10]*y[1] + x[11]*y[2] + x[12]*y[3] + x[13]*y[4];
    out[10] = x[10]*y[0] + x[11]*y[1] + x[12]*y[2] + x[13]*y[3] + x[14]*y[4];
    out[11] = x[11]*y[0] + x[12]*y[1] + x[13]*y[2] + x[14]*y[3] + x[15]*y[4];
    out[12] = x[12]*y[0] + x[13]*y[1] + x[14]*y[2] + x[15]*y[3] + x[16]*y[4];
    out[13] = x[13]*y[0] + x[14]*y[1] + x[15]*y[2] + x[16]*y[3] + x[17]*y[4];
    out[14] = x[14]*y[0] + x[15]*y[1] + x[16]*y[2] + x[17]*y[3] + x[18]*y[4];
    out[15] = x[15]*y[0] + x[16]*y[1] + x[17]*y[2] + x[18]*y[3] + x[19]*y[4];
