/* Reference definition. Matrix multiplication for m = 3, n = 5, p = 3. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[3] + x[2]*y[6] + x[3]*y[9] + x[4]*y[12];
    out[1] = x[0]*y[1] + x[1]*y[4] + x[2]*y[7] + x[3]*y[10] + x[4]*y[13];
    out[2] = x[0]*y[2] + x[1]*y[5] + x[2]*y[8] + x[3]*y[11] + x[4]*y[14];
    out[3] = x[5]*y[0] + x[6]*y[3] + x[7]*y[6] + x[8]*y[9] + x[9]*y[12];
    out[4] = x[5]*y[1] + x[6]*y[4] + x[7]*y[7] + x[8]*y[10] + x[9]*y[13];
    out[5] = x[5]*y[2] + x[6]*y[5] + x[7]*y[8] + x[8]*y[11] + x[9]*y[14];
    out[6] = x[10]*y[0] + x[11]*y[3] + x[12]*y[6] + x[13]*y[9] + x[14]*y[12];
    out[7] = x[10]*y[1] + x[11]*y[4] + x[12]*y[7] + x[13]*y[10] + x[14]*y[13];
    out[8] = x[10]*y[2] + x[11]*y[5] + x[12]*y[8] + x[13]*y[11] + x[14]*y[14];
