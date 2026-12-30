/* Reference definition. Polynomial multiplication for m = 10, n = 10. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0];
    out[1] = x[0]*y[1] + x[1]*y[0];
    out[2] = x[0]*y[2] + x[1]*y[1] + x[2]*y[0];
    out[3] = x[0]*y[3] + x[1]*y[2] + x[2]*y[1] + x[3]*y[0];
    out[4] = x[0]*y[4] + x[1]*y[3] + x[2]*y[2] + x[3]*y[1] + x[4]*y[0];
    out[5] = x[0]*y[5] + x[1]*y[4] + x[2]*y[3] + x[3]*y[2] + x[4]*y[1] + x[5]*y[0];
    out[6] = x[0]*y[6] + x[1]*y[5] + x[2]*y[4] + x[3]*y[3] + x[4]*y[2] + x[5]*y[1] + x[6]*y[0];
    out[7] = x[0]*y[7] + x[1]*y[6] + x[2]*y[5] + x[3]*y[4] + x[4]*y[3] + x[5]*y[2] + x[6]*y[1] + x[7]*y[0];
    out[8] = x[0]*y[8] + x[1]*y[7] + x[2]*y[6] + x[3]*y[5] + x[4]*y[4] + x[5]*y[3] + x[6]*y[2] + x[7]*y[1] + x[8]*y[0];
    out[9] = x[0]*y[9] + x[1]*y[8] + x[2]*y[7] + x[3]*y[6] + x[4]*y[5] + x[5]*y[4] + x[6]*y[3] + x[7]*y[2] + x[8]*y[1] + x[9]*y[0];
    out[10] = x[1]*y[9] + x[2]*y[8] + x[3]*y[7] + x[4]*y[6] + x[5]*y[5] + x[6]*y[4] + x[7]*y[3] + x[8]*y[2] + x[9]*y[1];
    out[11] = x[2]*y[9] + x[3]*y[8] + x[4]*y[7] + x[5]*y[6] + x[6]*y[5] + x[7]*y[4] + x[8]*y[3] + x[9]*y[2];
    out[12] = x[3]*y[9] + x[4]*y[8] + x[5]*y[7] + x[6]*y[6] + x[7]*y[5] + x[8]*y[4] + x[9]*y[3];
    out[13] = x[4]*y[9] + x[5]*y[8] + x[6]*y[7] + x[7]*y[6] + x[8]*y[5] + x[9]*y[4];
    out[14] = x[5]*y[9] + x[6]*y[8] + x[7]*y[7] + x[8]*y[6] + x[9]*y[5];
    out[15] = x[6]*y[9] + x[7]*y[8] + x[8]*y[7] + x[9]*y[6];
    out[16] = x[7]*y[9] + x[8]*y[8] + x[9]*y[7];
    out[17] = x[8]*y[9] + x[9]*y[8];
    out[18] = x[9]*y[9];
