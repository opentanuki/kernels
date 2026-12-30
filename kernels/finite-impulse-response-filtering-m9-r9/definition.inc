/* Reference definition. Finite impulse response filtering for m = 9, r = 9.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[1] + x[2]*y[2] + x[3]*y[3] + x[4]*y[4] + x[5]*y[5] + x[6]*y[6] + x[7]*y[7] + x[8]*y[8];
    out[1] = x[0]*y[1] + x[1]*y[2] + x[2]*y[3] + x[3]*y[4] + x[4]*y[5] + x[5]*y[6] + x[6]*y[7] + x[7]*y[8] + x[8]*y[9];
    out[2] = x[0]*y[2] + x[1]*y[3] + x[2]*y[4] + x[3]*y[5] + x[4]*y[6] + x[5]*y[7] + x[6]*y[8] + x[7]*y[9] + x[8]*y[10];
    out[3] = x[0]*y[3] + x[1]*y[4] + x[2]*y[5] + x[3]*y[6] + x[4]*y[7] + x[5]*y[8] + x[6]*y[9] + x[7]*y[10] + x[8]*y[11];
    out[4] = x[0]*y[4] + x[1]*y[5] + x[2]*y[6] + x[3]*y[7] + x[4]*y[8] + x[5]*y[9] + x[6]*y[10] + x[7]*y[11] + x[8]*y[12];
    out[5] = x[0]*y[5] + x[1]*y[6] + x[2]*y[7] + x[3]*y[8] + x[4]*y[9] + x[5]*y[10] + x[6]*y[11] + x[7]*y[12] + x[8]*y[13];
    out[6] = x[0]*y[6] + x[1]*y[7] + x[2]*y[8] + x[3]*y[9] + x[4]*y[10] + x[5]*y[11] + x[6]*y[12] + x[7]*y[13] + x[8]*y[14];
    out[7] = x[0]*y[7] + x[1]*y[8] + x[2]*y[9] + x[3]*y[10] + x[4]*y[11] + x[5]*y[12] + x[6]*y[13] + x[7]*y[14] + x[8]*y[15];
    out[8] = x[0]*y[8] + x[1]*y[9] + x[2]*y[10] + x[3]*y[11] + x[4]*y[12] + x[5]*y[13] + x[6]*y[14] + x[7]*y[15] + x[8]*y[16];
