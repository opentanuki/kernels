/* Reference definition. Heisenberg Lie bracket for m = 4, from the structure
 * tensor of its Lean definition Catalogue.heisenbergLieBracket. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = OT_SPLAT(0);
    out[2] = OT_SPLAT(0);
    out[3] = OT_SPLAT(0);
    out[4] = OT_SPLAT(0);
    out[5] = OT_SPLAT(0);
    out[6] = OT_SPLAT(0);
    out[7] = OT_SPLAT(0);
    out[8] = x[0]*y[4] + x[1]*y[5] + x[2]*y[6] + x[3]*y[7] - x[4]*y[0] - x[5]*y[1] - x[6]*y[2] - x[7]*y[3];
