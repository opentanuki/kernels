/* Reference definition. The product xy of two bicomplex numbers in the basis
 * 1, i1, i2, j with i1^2 = i2^2 = -1 and j = i1 i2. Each output coordinate
 * is the expanded polynomial of this formula in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*y[0] - x[1]*y[1] - x[2]*y[2] + x[3]*y[3];
    out[1] = x[0]*y[1] + x[1]*y[0] - x[2]*y[3] - x[3]*y[2];
    out[2] = x[0]*y[2] - x[1]*y[3] + x[2]*y[0] - x[3]*y[1];
    out[3] = x[0]*y[3] + x[1]*y[2] + x[2]*y[1] + x[3]*y[0];
