/* Reference definition. A1 Verlinde fusion algebra squaring for k = 3,
 * evaluated on the unit sphere of its input by the formula that holds for
 * every input. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] + x[1]*x[1] + x[2]*x[2] + x[3]*x[3];
    out[1] = 2*(x[0]*x[1]) + 2*(x[1]*x[2]) + 2*(x[2]*x[3]);
    out[2] = 2*(x[0]*x[2]) + x[1]*x[1] + 2*(x[1]*x[3]) + x[2]*x[2];
    out[3] = 2*(x[0]*x[3]) + 2*(x[1]*x[2]);
