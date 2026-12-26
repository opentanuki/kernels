/* Reference definition. Even exterior algebra inverse for n = 3, from the
 * numerators and denominators of its Lean definition
 * Catalogue.evenExteriorAlgebraInverse. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    const V d0 = x[0];
    const V d1 = x[0]*x[0];
    out[0] = 1 / d0;
    out[1] = -x[1] / d1;
    out[2] = -x[2] / d1;
    out[3] = -x[3] / d1;
