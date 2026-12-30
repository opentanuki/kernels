/* Reference definition. Strictly upper triangular matrix commutator for n =
 * 4. Each output coordinate is the polynomial that this exact description
 * gives in the input coordinates, independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = x[0]*y[3] - x[3]*y[0];
    out[2] = x[0]*y[4] + x[1]*y[5] - x[4]*y[0] - x[5]*y[1];
    out[3] = OT_SPLAT(0);
    out[4] = x[3]*y[5] - x[5]*y[3];
    out[5] = OT_SPLAT(0);
