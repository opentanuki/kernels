/* Reference definition. Boolean union semilattice algebra inverse for n = 2,
 * from the numerators and denominators of its Lean definition
 * Catalogue.booleanSemilatticeInverse. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    const V d0 = x[0];
    const V d1 = x[0]*x[0] + x[0]*x[1];
    const V d2 = x[0]*x[0] + x[0]*x[2];
    const V d3 = x[0]*x[0]*x[0]*x[0] + 2*(x[0]*x[0]*x[0]*x[1]) + 2*(x[0]*x[0]*x[0]*x[2]) + x[0]*x[0]*x[0]*x[3] + x[0]*x[0]*x[1]*x[1] + 3*(x[0]*x[0]*x[1]*x[2]) + x[0]*x[0]*x[1]*x[3] + x[0]*x[0]*x[2]*x[2] + x[0]*x[0]*x[2]*x[3] + x[0]*x[1]*x[1]*x[2] + x[0]*x[1]*x[2]*x[2] + x[0]*x[1]*x[2]*x[3];
    out[0] = 1 / d0;
    out[1] = -x[1] / d1;
    out[2] = -x[2] / d2;
    out[3] = (-x[0]*x[0]*x[3] + 2*(x[0]*x[1]*x[2]) + x[1]*x[1]*x[2] + x[1]*x[2]*x[2] + x[1]*x[2]*x[3]) / d3;
