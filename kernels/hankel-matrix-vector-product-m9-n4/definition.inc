/* Reference definition. Hankel matrix-vector product for m = 9, n = 4. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[1] + x[2]*y[2] + x[3]*y[3];
    out[1] = x[1]*y[0] + x[2]*y[1] + x[3]*y[2] + x[4]*y[3];
    out[2] = x[2]*y[0] + x[3]*y[1] + x[4]*y[2] + x[5]*y[3];
    out[3] = x[3]*y[0] + x[4]*y[1] + x[5]*y[2] + x[6]*y[3];
    out[4] = x[4]*y[0] + x[5]*y[1] + x[6]*y[2] + x[7]*y[3];
    out[5] = x[5]*y[0] + x[6]*y[1] + x[7]*y[2] + x[8]*y[3];
    out[6] = x[6]*y[0] + x[7]*y[1] + x[8]*y[2] + x[9]*y[3];
    out[7] = x[7]*y[0] + x[8]*y[1] + x[9]*y[2] + x[10]*y[3];
    out[8] = x[8]*y[0] + x[9]*y[1] + x[10]*y[2] + x[11]*y[3];
