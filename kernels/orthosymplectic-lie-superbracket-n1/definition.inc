/* Reference definition. Supercommutator of the orthosymplectic Lie
 * superalgebras osp(1|2n) for n = 1. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = 4*(x[1]*y[2]) - 4*(x[2]*y[1]) + x[3]*y[4] + x[4]*y[3];
    out[1] = 2*(x[0]*y[1]) - 2*(x[1]*y[0]) - x[3]*y[3];
    out[2] = -2*(x[0]*y[2]) + 2*(x[2]*y[0]) + x[4]*y[4];
    out[3] = x[0]*y[3] + 2*(x[1]*y[4]) - x[3]*y[0] - 2*(x[4]*y[1]);
    out[4] = -x[0]*y[4] + 2*(x[2]*y[3]) - 2*(x[3]*y[2]) + x[4]*y[0];
