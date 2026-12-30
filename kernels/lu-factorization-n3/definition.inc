/* Reference definition. LU factorization for n = 3. Each output coordinate
 * is the polynomial that this exact description gives in the input
 * coordinates, independent of every circuit. */
    const V d0 = x[0];
    const V d1 = x[0]*x[4] - x[1]*x[3];
    out[0] = x[0];
    out[1] = x[1];
    out[2] = x[2];
    out[3] = x[3] / d0;
    out[4] = (x[0]*x[4] - x[1]*x[3]) / d0;
    out[5] = (x[0]*x[5] - x[2]*x[3]) / d0;
    out[6] = x[6] / d0;
    out[7] = (x[0]*x[7] - x[1]*x[6]) / d1;
    out[8] = (x[0]*x[4]*x[8] - x[0]*x[5]*x[7] - x[1]*x[3]*x[8] + x[1]*x[5]*x[6] + x[2]*x[3]*x[7] - x[2]*x[4]*x[6]) / d1;
