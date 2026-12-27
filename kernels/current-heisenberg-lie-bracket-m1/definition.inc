/* Reference definition. Current Heisenberg Lie bracket for m = 1, from the
 * structure tensor of its Lean definition
 * Catalogue.currentHeisenbergLieBracket. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = OT_SPLAT(0);
    out[2] = x[0]*y[1] - x[1]*y[0];
    out[3] = OT_SPLAT(0);
    out[4] = OT_SPLAT(0);
    out[5] = x[0]*y[4] - x[1]*y[3] + x[3]*y[1] - x[4]*y[0];
