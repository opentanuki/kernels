/* Reference definition. Clifford squaring for p = 0, q = 4, from the
 * polynomials of its Lean definition Catalogue.cliffordSquaring, evaluated
 * on the unit sphere of its input by the formula that holds for every input.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] - x[1]*x[1] - x[2]*x[2] - x[3]*x[3] - x[4]*x[4] - x[5]*x[5] - x[6]*x[6] + x[7]*x[7] - x[8]*x[8] - x[9]*x[9] - x[10]*x[10] + x[11]*x[11] - x[12]*x[12] + x[13]*x[13] + x[14]*x[14] + x[15]*x[15];
    out[1] = 2*(x[0]*x[1]) - 2*(x[6]*x[7]) - 2*(x[10]*x[11]) - 2*(x[12]*x[13]);
    out[2] = 2*(x[0]*x[2]) + 2*(x[5]*x[7]) + 2*(x[9]*x[11]) - 2*(x[12]*x[14]);
    out[3] = 2*(x[0]*x[3]) - 2*(x[4]*x[7]) - 2*(x[8]*x[11]) - 2*(x[12]*x[15]);
    out[4] = 2*(x[0]*x[4]) - 2*(x[3]*x[7]) + 2*(x[9]*x[13]) + 2*(x[10]*x[14]);
    out[5] = 2*(x[0]*x[5]) + 2*(x[2]*x[7]) - 2*(x[8]*x[13]) + 2*(x[10]*x[15]);
    out[6] = 2*(x[0]*x[6]) - 2*(x[1]*x[7]) - 2*(x[8]*x[14]) - 2*(x[9]*x[15]);
    out[7] = 2*(x[0]*x[7]) + 2*(x[1]*x[6]) - 2*(x[2]*x[5]) + 2*(x[3]*x[4]);
    out[8] = 2*(x[0]*x[8]) - 2*(x[3]*x[11]) - 2*(x[5]*x[13]) - 2*(x[6]*x[14]);
    out[9] = 2*(x[0]*x[9]) + 2*(x[2]*x[11]) + 2*(x[4]*x[13]) - 2*(x[6]*x[15]);
    out[10] = 2*(x[0]*x[10]) - 2*(x[1]*x[11]) + 2*(x[4]*x[14]) + 2*(x[5]*x[15]);
    out[11] = 2*(x[0]*x[11]) + 2*(x[1]*x[10]) - 2*(x[2]*x[9]) + 2*(x[3]*x[8]);
    out[12] = 2*(x[0]*x[12]) - 2*(x[1]*x[13]) - 2*(x[2]*x[14]) - 2*(x[3]*x[15]);
    out[13] = 2*(x[0]*x[13]) + 2*(x[1]*x[12]) - 2*(x[4]*x[9]) + 2*(x[5]*x[8]);
    out[14] = 2*(x[0]*x[14]) + 2*(x[2]*x[12]) - 2*(x[4]*x[10]) + 2*(x[6]*x[8]);
    out[15] = 2*(x[0]*x[15]) + 2*(x[3]*x[12]) - 2*(x[5]*x[10]) + 2*(x[6]*x[9]);
