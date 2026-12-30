/* Reference definition. Real spherical harmonics of degree l for l = 2. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = 2*(x[0]*x[1]);
    out[1] = x[1]*x[2];
    out[2] = -0.5f*(x[0]*x[0]) - 0.5f*(x[1]*x[1]) + x[2]*x[2];
    out[3] = x[0]*x[2];
    out[4] = x[0]*x[0] - x[1]*x[1];
