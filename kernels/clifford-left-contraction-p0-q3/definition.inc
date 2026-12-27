/* Reference definition. Clifford left contraction for p = 0, q = 3, from the
 * structure tensor of its Lean definition Catalogue.cliffordLeftContraction.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] - x[1]*y[1] - x[2]*y[2] - x[3]*y[3] - x[4]*y[4] - x[5]*y[5] - x[6]*y[6] + x[7]*y[7];
    out[1] = x[0]*y[1] + x[2]*y[3] + x[4]*y[5] - x[6]*y[7];
    out[2] = x[0]*y[2] - x[1]*y[3] + x[4]*y[6] + x[5]*y[7];
    out[3] = x[0]*y[3] - x[4]*y[7];
    out[4] = x[0]*y[4] - x[1]*y[5] - x[2]*y[6] - x[3]*y[7];
    out[5] = x[0]*y[5] + x[2]*y[7];
    out[6] = x[0]*y[6] - x[1]*y[7];
    out[7] = x[0]*y[7];
