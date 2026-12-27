/* Reference definition. Trionion inverse. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    const V d = x[0]*x[0] + 6*(x[1]*x[1]) + 2*(x[2]*x[2]);
    out[0] = x[0] / d;
    out[1] = -x[1] / d;
    out[2] = -x[2] / d;
