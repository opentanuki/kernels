/* Reference definition. Cayley-Dickson commutator for n = 2, from the
 * structure tensor of its Lean definition Catalogue.cayleyDicksonCommutator.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = 2*(x[2]*y[3]) - 2*(x[3]*y[2]);
    out[2] = -2*(x[1]*y[3]) + 2*(x[3]*y[1]);
    out[3] = 2*(x[1]*y[2]) - 2*(x[2]*y[1]);
