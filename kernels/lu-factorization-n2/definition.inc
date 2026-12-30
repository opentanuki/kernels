/* Reference definition. LU factorization for n = 2. Each output coordinate
 * is the polynomial that this exact description gives in the input
 * coordinates, independent of every circuit. */
    const V d = x[0];
    out[0] = x[0];
    out[1] = x[1];
    out[2] = x[2] / d;
    out[3] = (x[0]*x[3] - x[1]*x[2]) / d;
