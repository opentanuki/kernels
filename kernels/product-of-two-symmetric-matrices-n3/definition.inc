/* Reference definition. Product of two symmetric matrices for n = 3. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[1] + x[2]*y[2];
    out[1] = x[0]*y[1] + x[1]*y[3] + x[2]*y[4];
    out[2] = x[0]*y[2] + x[1]*y[4] + x[2]*y[5];
    out[3] = x[1]*y[0] + x[3]*y[1] + x[4]*y[2];
    out[4] = x[1]*y[1] + x[3]*y[3] + x[4]*y[4];
    out[5] = x[1]*y[2] + x[3]*y[4] + x[4]*y[5];
    out[6] = x[2]*y[0] + x[4]*y[1] + x[5]*y[2];
    out[7] = x[2]*y[1] + x[4]*y[3] + x[5]*y[4];
    out[8] = x[2]*y[2] + x[4]*y[4] + x[5]*y[5];
