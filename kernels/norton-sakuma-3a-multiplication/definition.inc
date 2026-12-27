/* Reference definition. Multiplication of the Norton-Sakuma algebra 3A, from
 * the structure tensor of its Lean definition
 * Catalogue.nortonSakuma3aMultiplication. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*y[0] + 0.0625f*(x[0]*y[1]) + 0.0625f*(x[0]*y[2]) + OT_RATIO(2, 9)*(x[0]*y[3]) + 0.0625f*(x[1]*y[0]) + 0.03125f*(x[1]*y[2]) - OT_RATIO(1, 9)*(x[1]*y[3]) + 0.0625f*(x[2]*y[0]) + 0.03125f*(x[2]*y[1]) - OT_RATIO(1, 9)*(x[2]*y[3]) + OT_RATIO(2, 9)*(x[3]*y[0]) - OT_RATIO(1, 9)*(x[3]*y[1]) - OT_RATIO(1, 9)*(x[3]*y[2]);
    out[1] = 0.0625f*(x[0]*y[1]) + 0.03125f*(x[0]*y[2]) - OT_RATIO(1, 9)*(x[0]*y[3]) + 0.0625f*(x[1]*y[0]) + x[1]*y[1] + 0.0625f*(x[1]*y[2]) + OT_RATIO(2, 9)*(x[1]*y[3]) + 0.03125f*(x[2]*y[0]) + 0.0625f*(x[2]*y[1]) - OT_RATIO(1, 9)*(x[2]*y[3]) - OT_RATIO(1, 9)*(x[3]*y[0]) + OT_RATIO(2, 9)*(x[3]*y[1]) - OT_RATIO(1, 9)*(x[3]*y[2]);
    out[2] = 0.03125f*(x[0]*y[1]) + 0.0625f*(x[0]*y[2]) - OT_RATIO(1, 9)*(x[0]*y[3]) + 0.03125f*(x[1]*y[0]) + 0.0625f*(x[1]*y[2]) - OT_RATIO(1, 9)*(x[1]*y[3]) + 0.0625f*(x[2]*y[0]) + 0.0625f*(x[2]*y[1]) + x[2]*y[2] + OT_RATIO(2, 9)*(x[2]*y[3]) - OT_RATIO(1, 9)*(x[3]*y[0]) - OT_RATIO(1, 9)*(x[3]*y[1]) + OT_RATIO(2, 9)*(x[3]*y[2]);
    out[3] = -0.06591796875f*(x[0]*y[1]) - 0.06591796875f*(x[0]*y[2]) + 0.15625f*(x[0]*y[3]) - 0.06591796875f*(x[1]*y[0]) - 0.06591796875f*(x[1]*y[2]) + 0.15625f*(x[1]*y[3]) - 0.06591796875f*(x[2]*y[0]) - 0.06591796875f*(x[2]*y[1]) + 0.15625f*(x[2]*y[3]) + 0.15625f*(x[3]*y[0]) + 0.15625f*(x[3]*y[1]) + 0.15625f*(x[3]*y[2]) + x[3]*y[3];
