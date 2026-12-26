/* Reference definition. Erdmann-Schroll algebra commutator. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = OT_SPLAT(0);
    out[2] = x[0]*y[2] - x[1]*y[2] - x[2]*y[0] + x[2]*y[1];
    out[3] = -x[0]*y[3] + x[1]*y[3] + x[3]*y[0] - x[3]*y[1];
    out[4] = OT_SPLAT(0);
    out[5] = x[2]*y[3] - x[3]*y[2];
    out[6] = -x[2]*y[3] + x[3]*y[2];
    out[7] = x[0]*y[7] - x[1]*y[7] - x[2]*y[5] + x[2]*y[6] + x[5]*y[2] - x[6]*y[2] - x[7]*y[0] + x[7]*y[1];
    out[8] = -x[0]*y[8] + x[1]*y[8] + x[3]*y[5] - x[3]*y[6] - x[5]*y[3] + x[6]*y[3] + x[8]*y[0] - x[8]*y[1];
    out[9] = x[2]*y[8] - x[3]*y[7] + x[7]*y[3] - x[8]*y[2];
    out[10] = -x[2]*y[8] + x[3]*y[7] - x[7]*y[3] + x[8]*y[2];
