/* Reference definition. Erdmann-Schroll algebra squaring. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0];
    out[1] = x[1]*x[1];
    out[2] = x[0]*x[2] + x[1]*x[2];
    out[3] = x[0]*x[3] + x[1]*x[3];
    out[4] = 2*(x[0]*x[4]);
    out[5] = 2*(x[0]*x[5]) + x[2]*x[3];
    out[6] = 2*(x[1]*x[6]) + x[2]*x[3];
    out[7] = x[0]*x[7] + x[1]*x[7] + x[2]*x[5] + x[2]*x[6];
    out[8] = x[0]*x[8] + x[1]*x[8] + x[3]*x[5] + x[3]*x[6];
    out[9] = 2*(x[0]*x[9]) + x[2]*x[8] + x[3]*x[7] + x[4]*x[4] + x[5]*x[5];
    out[10] = 2*(x[1]*x[10]) + x[2]*x[8] + x[3]*x[7] + x[6]*x[6];
