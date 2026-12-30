/* Reference definition. Upper triangular times dense matrix multiplication
 * for n = 4, p = 4. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[4] + x[2]*y[8] + x[3]*y[12];
    out[1] = x[0]*y[1] + x[1]*y[5] + x[2]*y[9] + x[3]*y[13];
    out[2] = x[0]*y[2] + x[1]*y[6] + x[2]*y[10] + x[3]*y[14];
    out[3] = x[0]*y[3] + x[1]*y[7] + x[2]*y[11] + x[3]*y[15];
    out[4] = x[4]*y[4] + x[5]*y[8] + x[6]*y[12];
    out[5] = x[4]*y[5] + x[5]*y[9] + x[6]*y[13];
    out[6] = x[4]*y[6] + x[5]*y[10] + x[6]*y[14];
    out[7] = x[4]*y[7] + x[5]*y[11] + x[6]*y[15];
    out[8] = x[7]*y[8] + x[8]*y[12];
    out[9] = x[7]*y[9] + x[8]*y[13];
    out[10] = x[7]*y[10] + x[8]*y[14];
    out[11] = x[7]*y[11] + x[8]*y[15];
    out[12] = x[9]*y[12];
    out[13] = x[9]*y[13];
    out[14] = x[9]*y[14];
    out[15] = x[9]*y[15];
