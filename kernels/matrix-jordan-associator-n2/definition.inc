/* Reference definition. Full matrix Jordan algebra associator for n = 2.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = -0.25f*(x[0]*y[1]*z[2]) - 0.25f*(x[0]*y[2]*z[1]) + 0.25f*(x[1]*y[2]*z[0]) - 0.25f*(x[1]*y[2]*z[3]) + 0.25f*(x[2]*y[1]*z[0]) - 0.25f*(x[2]*y[1]*z[3]) + 0.25f*(x[3]*y[1]*z[2]) + 0.25f*(x[3]*y[2]*z[1]);
    out[1] = 0.25f*(x[0]*y[0]*z[1]) - 0.25f*(x[0]*y[3]*z[1]) - 0.25f*(x[1]*y[0]*z[0]) + 0.25f*(x[1]*y[0]*z[3]) - 0.5f*(x[1]*y[1]*z[2]) + 0.25f*(x[1]*y[3]*z[0]) - 0.25f*(x[1]*y[3]*z[3]) + 0.5f*(x[2]*y[1]*z[1]) - 0.25f*(x[3]*y[0]*z[1]) + 0.25f*(x[3]*y[3]*z[1]);
    out[2] = 0.25f*(x[0]*y[0]*z[2]) - 0.25f*(x[0]*y[3]*z[2]) + 0.5f*(x[1]*y[2]*z[2]) - 0.25f*(x[2]*y[0]*z[0]) + 0.25f*(x[2]*y[0]*z[3]) - 0.5f*(x[2]*y[2]*z[1]) + 0.25f*(x[2]*y[3]*z[0]) - 0.25f*(x[2]*y[3]*z[3]) - 0.25f*(x[3]*y[0]*z[2]) + 0.25f*(x[3]*y[3]*z[2]);
    out[3] = 0.25f*(x[0]*y[1]*z[2]) + 0.25f*(x[0]*y[2]*z[1]) - 0.25f*(x[1]*y[2]*z[0]) + 0.25f*(x[1]*y[2]*z[3]) - 0.25f*(x[2]*y[1]*z[0]) + 0.25f*(x[2]*y[1]*z[3]) - 0.25f*(x[3]*y[1]*z[2]) - 0.25f*(x[3]*y[2]*z[1]);
