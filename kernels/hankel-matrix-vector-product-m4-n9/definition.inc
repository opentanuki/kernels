/* Reference definition. Hankel matrix-vector product for m = 4, n = 9. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[1] + x[2]*y[2] + x[3]*y[3] + x[4]*y[4] + x[5]*y[5] + x[6]*y[6] + x[7]*y[7] + x[8]*y[8];
    out[1] = x[1]*y[0] + x[2]*y[1] + x[3]*y[2] + x[4]*y[3] + x[5]*y[4] + x[6]*y[5] + x[7]*y[6] + x[8]*y[7] + x[9]*y[8];
    out[2] = x[2]*y[0] + x[3]*y[1] + x[4]*y[2] + x[5]*y[3] + x[6]*y[4] + x[7]*y[5] + x[8]*y[6] + x[9]*y[7] + x[10]*y[8];
    out[3] = x[3]*y[0] + x[4]*y[1] + x[5]*y[2] + x[6]*y[3] + x[7]*y[4] + x[8]*y[5] + x[9]*y[6] + x[10]*y[7] + x[11]*y[8];
