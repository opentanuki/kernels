/* Reference definition. Hankel matrix-vector product for m = 5, n = 5. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[1] + x[2]*y[2] + x[3]*y[3] + x[4]*y[4];
    out[1] = x[1]*y[0] + x[2]*y[1] + x[3]*y[2] + x[4]*y[3] + x[5]*y[4];
    out[2] = x[2]*y[0] + x[3]*y[1] + x[4]*y[2] + x[5]*y[3] + x[6]*y[4];
    out[3] = x[3]*y[0] + x[4]*y[1] + x[5]*y[2] + x[6]*y[3] + x[7]*y[4];
    out[4] = x[4]*y[0] + x[5]*y[1] + x[6]*y[2] + x[7]*y[3] + x[8]*y[4];
