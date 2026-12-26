/* Reference definition. Cayley-Dickson inverse for n = 3, from the
 * numerators and denominators of its Lean definition
 * Catalogue.cayleyDicksonInverse. Each output coordinate is the polynomial
 * that this exact description gives in the input coordinates, independent of
 * every circuit. */
    const V d = x[0]*x[0] + x[1]*x[1] + x[2]*x[2] + x[3]*x[3] + x[4]*x[4] + x[5]*x[5] + x[6]*x[6] + x[7]*x[7];
    out[0] = x[0] / d;
    out[1] = -x[1] / d;
    out[2] = -x[2] / d;
    out[3] = -x[3] / d;
    out[4] = -x[4] / d;
    out[5] = -x[5] / d;
    out[6] = -x[6] / d;
    out[7] = -x[7] / d;
