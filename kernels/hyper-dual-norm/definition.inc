/* Reference definition. Hyper-dual norm, from the polynomials of its Lean
 * definition Catalogue.hyperDualNorm. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*x[0];
    out[1] = OT_SPLAT(0);
    out[2] = OT_SPLAT(0);
    out[3] = 2*(x[0]*x[3]) - 2*(x[1]*x[2]);
