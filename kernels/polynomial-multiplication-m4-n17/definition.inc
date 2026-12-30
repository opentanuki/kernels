/* Reference definition. Polynomial multiplication for m = 4, n = 17. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0];
    out[1] = x[0]*y[1] + x[1]*y[0];
    out[2] = x[0]*y[2] + x[1]*y[1] + x[2]*y[0];
    out[3] = x[0]*y[3] + x[1]*y[2] + x[2]*y[1] + x[3]*y[0];
    out[4] = x[0]*y[4] + x[1]*y[3] + x[2]*y[2] + x[3]*y[1];
    out[5] = x[0]*y[5] + x[1]*y[4] + x[2]*y[3] + x[3]*y[2];
    out[6] = x[0]*y[6] + x[1]*y[5] + x[2]*y[4] + x[3]*y[3];
    out[7] = x[0]*y[7] + x[1]*y[6] + x[2]*y[5] + x[3]*y[4];
    out[8] = x[0]*y[8] + x[1]*y[7] + x[2]*y[6] + x[3]*y[5];
    out[9] = x[0]*y[9] + x[1]*y[8] + x[2]*y[7] + x[3]*y[6];
    out[10] = x[0]*y[10] + x[1]*y[9] + x[2]*y[8] + x[3]*y[7];
    out[11] = x[0]*y[11] + x[1]*y[10] + x[2]*y[9] + x[3]*y[8];
    out[12] = x[0]*y[12] + x[1]*y[11] + x[2]*y[10] + x[3]*y[9];
    out[13] = x[0]*y[13] + x[1]*y[12] + x[2]*y[11] + x[3]*y[10];
    out[14] = x[0]*y[14] + x[1]*y[13] + x[2]*y[12] + x[3]*y[11];
    out[15] = x[0]*y[15] + x[1]*y[14] + x[2]*y[13] + x[3]*y[12];
    out[16] = x[0]*y[16] + x[1]*y[15] + x[2]*y[14] + x[3]*y[13];
    out[17] = x[1]*y[16] + x[2]*y[15] + x[3]*y[14];
    out[18] = x[2]*y[16] + x[3]*y[15];
    out[19] = x[3]*y[16];
