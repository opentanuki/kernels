/* Reference definition. The square xx of one of the pentarnions in the basis
 * 1, I, J, K, L, where each imaginary unit squares to -2, evaluated on the
 * unit sphere of its input by the formula that holds for every input. Each
 * output coordinate is the expanded polynomial of this formula in the input
 * coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] - 2*(x[1]*x[1]) - 2*(x[2]*x[2]) - 2*(x[3]*x[3]) - 2*(x[4]*x[4]);
    out[1] = 2*(x[0]*x[1]);
    out[2] = 2*(x[0]*x[2]);
    out[3] = 2*(x[0]*x[3]);
    out[4] = 2*(x[0]*x[4]);
