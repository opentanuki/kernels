/* Reference definition. LDL factorization for n = 3. Each output coordinate
 * is the polynomial that this exact description gives in the input
 * coordinates, independent of every circuit. */
    const V d0 = x[0];
    const V d1 = x[0]*x[3] - x[1]*x[1];
    out[0] = x[0];
    out[1] = x[1] / d0;
    out[2] = (x[0]*x[3] - x[1]*x[1]) / d0;
    out[3] = x[2] / d0;
    out[4] = (x[0]*x[4] - x[1]*x[2]) / d1;
    out[5] = (x[0]*x[3]*x[5] - x[0]*x[4]*x[4] - x[1]*x[1]*x[5] + 2*(x[1]*x[2]*x[4]) - x[2]*x[2]*x[3]) / d1;
