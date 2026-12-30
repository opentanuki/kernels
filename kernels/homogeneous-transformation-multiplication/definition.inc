/* Reference definition. Homogeneous transformation matrix multiplication.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[4] + x[2]*y[8];
    out[1] = x[0]*y[1] + x[1]*y[5] + x[2]*y[9];
    out[2] = x[0]*y[2] + x[1]*y[6] + x[2]*y[10];
    out[3] = x[0]*y[3] + x[1]*y[7] + x[2]*y[11] + x[3]*y[12];
    out[4] = x[4]*y[0] + x[5]*y[4] + x[6]*y[8];
    out[5] = x[4]*y[1] + x[5]*y[5] + x[6]*y[9];
    out[6] = x[4]*y[2] + x[5]*y[6] + x[6]*y[10];
    out[7] = x[4]*y[3] + x[5]*y[7] + x[6]*y[11] + x[7]*y[12];
    out[8] = x[8]*y[0] + x[9]*y[4] + x[10]*y[8];
    out[9] = x[8]*y[1] + x[9]*y[5] + x[10]*y[9];
    out[10] = x[8]*y[2] + x[9]*y[6] + x[10]*y[10];
    out[11] = x[8]*y[3] + x[9]*y[7] + x[10]*y[11] + x[11]*y[12];
    out[12] = x[12]*y[12];
