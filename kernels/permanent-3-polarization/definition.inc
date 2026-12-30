/* Reference definition. Polarization of the 3×3 permanent. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[4]*y[8] + x[5]*y[7] + x[7]*y[5] + x[8]*y[4];
    out[1] = x[3]*y[8] + x[5]*y[6] + x[6]*y[5] + x[8]*y[3];
    out[2] = x[3]*y[7] + x[4]*y[6] + x[6]*y[4] + x[7]*y[3];
    out[3] = x[1]*y[8] + x[2]*y[7] + x[7]*y[2] + x[8]*y[1];
    out[4] = x[0]*y[8] + x[2]*y[6] + x[6]*y[2] + x[8]*y[0];
    out[5] = x[0]*y[7] + x[1]*y[6] + x[6]*y[1] + x[7]*y[0];
    out[6] = x[1]*y[5] + x[2]*y[4] + x[4]*y[2] + x[5]*y[1];
    out[7] = x[0]*y[5] + x[2]*y[3] + x[3]*y[2] + x[5]*y[0];
    out[8] = x[0]*y[4] + x[1]*y[3] + x[3]*y[1] + x[4]*y[0];
