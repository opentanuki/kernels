/* Reference definition. Type A preprojective algebra commutator for n = 2,
 * from the structure tensor of its Lean definition
 * Catalogue.preprojectiveTypeACommutator. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = x[0]*y[1] - x[1]*y[0] + x[1]*y[3] - x[3]*y[1];
    out[2] = -x[0]*y[2] + x[2]*y[0] - x[2]*y[3] + x[3]*y[2];
    out[3] = OT_SPLAT(0);
