/* Reference definition. General linear group conjugation for n = 2. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = -x[0]*x[2]*x[4]*y[1] + x[0]*x[3]*x[4]*y[0] - x[1]*x[2]*x[4]*y[3] + x[1]*x[3]*x[4]*y[2];
    out[1] = x[0]*x[0]*x[4]*y[1] - x[0]*x[1]*x[4]*y[0] + x[0]*x[1]*x[4]*y[3] - x[1]*x[1]*x[4]*y[2];
    out[2] = -x[2]*x[2]*x[4]*y[1] + x[2]*x[3]*x[4]*y[0] - x[2]*x[3]*x[4]*y[3] + x[3]*x[3]*x[4]*y[2];
    out[3] = x[0]*x[2]*x[4]*y[1] + x[0]*x[3]*x[4]*y[3] - x[1]*x[2]*x[4]*y[0] - x[1]*x[3]*x[4]*y[2];
    out[4] = y[4];
