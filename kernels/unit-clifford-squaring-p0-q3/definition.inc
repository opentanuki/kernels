/* Reference definition. Clifford squaring for p = 0, q = 3, from the
 * polynomials of its Lean definition Catalogue.cliffordSquaring, evaluated
 * on the unit sphere of its input by the formula that holds for every input.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] - x[1]*x[1] - x[2]*x[2] - x[3]*x[3] - x[4]*x[4] - x[5]*x[5] - x[6]*x[6] + x[7]*x[7];
    out[1] = 2*(x[0]*x[1]) - 2*(x[6]*x[7]);
    out[2] = 2*(x[0]*x[2]) + 2*(x[5]*x[7]);
    out[3] = 2*(x[0]*x[3]) - 2*(x[4]*x[7]);
    out[4] = 2*(x[0]*x[4]) - 2*(x[3]*x[7]);
    out[5] = 2*(x[0]*x[5]) + 2*(x[2]*x[7]);
    out[6] = 2*(x[0]*x[6]) - 2*(x[1]*x[7]);
    out[7] = 2*(x[0]*x[7]) + 2*(x[1]*x[6]) - 2*(x[2]*x[5]) + 2*(x[3]*x[4]);
