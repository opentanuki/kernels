/* Reference definition. The dot product Re(conj(x) y) = x0 y0 + x1 y1 + x2
 * y2 + x3 y3. Each output coordinate is the expanded polynomial of this
 * formula in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[1] + x[2]*y[2] + x[3]*y[3];
