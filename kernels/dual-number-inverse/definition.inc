/* Reference definition. Dual number inverse, from the numerators and
 * denominators of its Lean definition Catalogue.dualNumberInverse. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    const V d0 = x[0];
    const V d1 = x[0]*x[0];
    out[0] = 1 / d0;
    out[1] = -x[1] / d1;
