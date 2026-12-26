/* Reference definition. The norm x conj(x) = x0^2 + x1^2 + x2^2 + x3^2 of a
 * quaternion. Each output coordinate is the expanded polynomial of this
 * formula in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] + x[1]*x[1] + x[2]*x[2] + x[3]*x[3];
