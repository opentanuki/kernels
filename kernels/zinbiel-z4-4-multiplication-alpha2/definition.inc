/* Reference definition. Multiplication of the Zinbiel algebras Z^4_4(α) for
 * alpha = 2, from the structure tensor of its Lean definition
 * Catalogue.zinbielZ44Multiplication. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = OT_SPLAT(0);
    out[2] = x[0]*y[0] - 2*(x[1]*y[0]);
    out[3] = x[0]*y[1] - x[1]*y[1];
