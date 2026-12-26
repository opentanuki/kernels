/* Reference definition. Partial rotation monoid algebra commutator for n =
 * 2, from the structure tensor of its Lean definition
 * Catalogue.partialRotationMonoidCommutator. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = -x[1]*y[2] + x[1]*y[3] + x[2]*y[1] - x[2]*y[5] - x[3]*y[1] + x[3]*y[5] + x[5]*y[2] - x[5]*y[3];
    out[1] = x[1]*y[2] - x[1]*y[3] - x[2]*y[1] - x[2]*y[6] + x[3]*y[1] + x[3]*y[6] + x[6]*y[2] - x[6]*y[3];
    out[2] = -x[1]*y[5] - x[1]*y[6] + x[5]*y[1] + x[5]*y[6] + x[6]*y[1] - x[6]*y[5];
    out[3] = x[1]*y[5] + x[1]*y[6] - x[5]*y[1] - x[5]*y[6] - x[6]*y[1] + x[6]*y[5];
    out[4] = OT_SPLAT(0);
    out[5] = x[2]*y[5] + x[2]*y[6] - x[3]*y[5] - x[3]*y[6] - x[5]*y[2] + x[5]*y[3] - x[6]*y[2] + x[6]*y[3];
    out[6] = OT_SPLAT(0);
