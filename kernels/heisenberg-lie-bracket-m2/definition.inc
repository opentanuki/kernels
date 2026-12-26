/* Reference definition. Heisenberg Lie bracket for m = 2, from the structure
 * tensor of its Lean definition Catalogue.heisenbergLieBracket. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = OT_SPLAT(0);
    out[2] = OT_SPLAT(0);
    out[3] = OT_SPLAT(0);
    out[4] = x[0]*y[2] + x[1]*y[3] - x[2]*y[0] - x[3]*y[1];
