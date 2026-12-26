/* Reference definition. Multiplication of the null-filiform Zinbiel algebras
 * for d = 4, from the structure tensor of its Lean definition
 * Catalogue.nullFiliformZinbielMultiplication. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = x[0]*y[0];
    out[2] = x[0]*y[1] + 2*(x[1]*y[0]);
    out[3] = x[0]*y[2] + 3*(x[1]*y[1]) + 3*(x[2]*y[0]);
