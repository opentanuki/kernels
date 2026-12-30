/* Reference definition. Special unitary group multiplication for n = 2. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[2] - x[4]*y[4] - x[5]*y[6];
    out[1] = x[0]*y[1] + x[1]*y[3] - x[4]*y[5] - x[5]*y[7];
    out[2] = x[2]*y[0] + x[3]*y[2] - x[6]*y[4] - x[7]*y[6];
    out[3] = x[2]*y[1] + x[3]*y[3] - x[6]*y[5] - x[7]*y[7];
    out[4] = x[0]*y[4] + x[1]*y[6] + x[4]*y[0] + x[5]*y[2];
    out[5] = x[0]*y[5] + x[1]*y[7] + x[4]*y[1] + x[5]*y[3];
    out[6] = x[2]*y[4] + x[3]*y[6] + x[6]*y[0] + x[7]*y[2];
    out[7] = x[2]*y[5] + x[3]*y[7] + x[6]*y[1] + x[7]*y[3];
