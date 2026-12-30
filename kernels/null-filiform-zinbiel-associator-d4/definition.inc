/* Reference definition. Null-filiform Zinbiel algebra associator for d = 4.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = OT_SPLAT(0);
    out[2] = x[0]*y[0]*z[0];
    out[3] = 2*(x[0]*y[0]*z[1]) + x[0]*y[1]*z[0] + 3*(x[1]*y[0]*z[0]);
