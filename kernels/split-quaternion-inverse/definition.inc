/* Reference definition. Split-quaternion inverse, from the numerators and
 * denominators of its Lean definition Catalogue.splitQuaternionInverse. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    const V d = x[0]*x[0] + x[1]*x[1] - x[2]*x[2] - x[3]*x[3];
    out[0] = x[0] / d;
    out[1] = -x[1] / d;
    out[2] = -x[2] / d;
    out[3] = -x[3] / d;
