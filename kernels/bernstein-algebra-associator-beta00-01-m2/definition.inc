/* Reference definition. Bernstein algebra B(m, β) associator for beta =
 * 00.01, m = 2. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = 0.25f*(x[0]*y[0]*z[1]) - 0.25f*(x[1]*y[0]*z[0]);
    out[2] = 0.25f*(x[0]*y[0]*z[2]) - 0.25f*(x[2]*y[0]*z[0]);
    out[3] = 0.5f*(x[0]*y[2]*z[2]) - 0.5f*(x[2]*y[2]*z[0]);
