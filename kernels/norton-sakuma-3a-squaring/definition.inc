/* Reference definition. Norton-Sakuma algebra 3A squaring, from the
 * polynomials of its Lean definition Catalogue.nortonSakuma3aSquaring. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] + 0.125f*(x[0]*x[1]) + 0.125f*(x[0]*x[2]) + OT_RATIO(4, 9)*(x[0]*x[3]) + 0.0625f*(x[1]*x[2]) - OT_RATIO(2, 9)*(x[1]*x[3]) - OT_RATIO(2, 9)*(x[2]*x[3]);
    out[1] = 0.125f*(x[0]*x[1]) + 0.0625f*(x[0]*x[2]) - OT_RATIO(2, 9)*(x[0]*x[3]) + x[1]*x[1] + 0.125f*(x[1]*x[2]) + OT_RATIO(4, 9)*(x[1]*x[3]) - OT_RATIO(2, 9)*(x[2]*x[3]);
    out[2] = 0.0625f*(x[0]*x[1]) + 0.125f*(x[0]*x[2]) - OT_RATIO(2, 9)*(x[0]*x[3]) + 0.125f*(x[1]*x[2]) - OT_RATIO(2, 9)*(x[1]*x[3]) + x[2]*x[2] + OT_RATIO(4, 9)*(x[2]*x[3]);
    out[3] = -0.1318359375f*(x[0]*x[1]) - 0.1318359375f*(x[0]*x[2]) + 0.3125f*(x[0]*x[3]) - 0.1318359375f*(x[1]*x[2]) + 0.3125f*(x[1]*x[3]) + 0.3125f*(x[2]*x[3]) + x[3]*x[3];
