/* Reference definition. Cayley transform for n = 2. Each output coordinate
 * is the polynomial that this exact description gives in the input
 * coordinates, independent of every circuit. */
    const V d = x[0]*x[3] - x[1]*x[2] + x[0] + x[3] + 1;
    out[0] = (-x[0]*x[3] + x[1]*x[2] - x[0] + x[3] + 1) / d;
    out[1] = (-2*x[1]) / d;
    out[2] = (-2*x[2]) / d;
    out[3] = (-x[0]*x[3] + x[1]*x[2] + x[0] - x[3] + 1) / d;
