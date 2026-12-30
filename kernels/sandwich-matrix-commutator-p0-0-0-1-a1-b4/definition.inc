/* Reference definition. Sandwich matrix commutator for P = 0.0.0.1, a = 1, b
 * = 4. Each output coordinate is the polynomial that this exact description
 * gives in the input coordinates, independent of every circuit. */
    out[0] = -x[0]*y[3] + x[3]*y[0];
    out[1] = -x[1]*y[3] + x[3]*y[1];
    out[2] = -x[2]*y[3] + x[3]*y[2];
    out[3] = OT_SPLAT(0);
