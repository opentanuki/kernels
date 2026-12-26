/* Reference definition. The product uv = -u.v + u x v of two pure
 * quaternions, given by their coordinates on i, j, k, as a quaternion in the
 * basis 1, i, j, k. Each output coordinate is the expanded polynomial of
 * this formula in the input coordinates, independent of every circuit. */
    out[0] = -x[0]*y[0] - x[1]*y[1] - x[2]*y[2];
    out[1] = x[1]*y[2] - x[2]*y[1];
    out[2] = -x[0]*y[2] + x[2]*y[0];
    out[3] = x[0]*y[1] - x[1]*y[0];
