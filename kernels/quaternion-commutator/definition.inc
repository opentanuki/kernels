/* Reference definition. The imaginary coordinates on i, j, k of the
 * commutator xy - yx of two quaternions, whose real part vanishes. Each
 * output coordinate is the expanded polynomial of this formula in the input
 * coordinates, independent of every circuit. */
    out[0] = 2*(x[2]*y[3]) - 2*(x[3]*y[2]);
    out[1] = -2*(x[1]*y[3]) + 2*(x[3]*y[1]);
    out[2] = 2*(x[1]*y[2]) - 2*(x[2]*y[1]);
