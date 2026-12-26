/* Reference definition. The commutator xy - yx of two pentarnions. Each
 * output coordinate is the expanded polynomial of this formula in the input
 * coordinates, independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = 2*(x[2]*y[3]) - 2*(x[2]*y[4]) - 2*(x[3]*y[2]) - 2*(x[3]*y[4]) + 2*(x[4]*y[2]) + 2*(x[4]*y[3]);
    out[2] = -2*(x[1]*y[3]) - 2*(x[1]*y[4]) + 2*(x[3]*y[1]) - 2*(x[3]*y[4]) + 2*(x[4]*y[1]) + 2*(x[4]*y[3]);
    out[3] = 2*(x[1]*y[2]) - 2*(x[1]*y[4]) - 2*(x[2]*y[1]) - 2*(x[2]*y[4]) + 2*(x[4]*y[1]) + 2*(x[4]*y[2]);
    out[4] = 2*(x[1]*y[2]) - 2*(x[1]*y[3]) - 2*(x[2]*y[1]) + 2*(x[2]*y[3]) + 2*(x[3]*y[1]) - 2*(x[3]*y[2]);
