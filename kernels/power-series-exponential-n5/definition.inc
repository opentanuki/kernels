/* Reference definition. Power series exponential for n = 5. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[0];
    out[1] = 0.5f*(x[0]*x[0]) + x[1];
    out[2] = OT_RATIO(1, 6)*(x[0]*x[0]*x[0]) + x[0]*x[1] + x[2];
    out[3] = OT_RATIO(1, 24)*(x[0]*x[0]*x[0]*x[0]) + 0.5f*(x[0]*x[0]*x[1]) + x[0]*x[2] + 0.5f*(x[1]*x[1]) + x[3];
