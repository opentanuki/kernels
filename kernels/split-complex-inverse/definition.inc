/* Reference definition. Split-complex inverse, from the numerators and
 * denominators of its Lean definition Catalogue.splitComplexInverse. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    const V d = x[0]*x[0] - x[1]*x[1];
    out[0] = x[0] / d;
    out[1] = -x[1] / d;
