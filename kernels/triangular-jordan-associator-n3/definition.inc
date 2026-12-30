/* Reference definition. Upper triangular matrix Jordan algebra associator
 * for n = 3. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = 0.25f*(x[0]*y[0]*z[1]) - 0.25f*(x[0]*y[3]*z[1]) - 0.25f*(x[1]*y[0]*z[0]) + 0.25f*(x[1]*y[0]*z[3]) + 0.25f*(x[1]*y[3]*z[0]) - 0.25f*(x[1]*y[3]*z[3]) - 0.25f*(x[3]*y[0]*z[1]) + 0.25f*(x[3]*y[3]*z[1]);
    out[2] = 0.25f*(x[0]*y[0]*z[2]) - 0.25f*(x[0]*y[4]*z[1]) - 0.25f*(x[0]*y[5]*z[2]) + 0.25f*(x[1]*y[0]*z[4]) + 0.25f*(x[1]*y[4]*z[0]) - 0.25f*(x[1]*y[4]*z[3]) - 0.25f*(x[1]*y[5]*z[4]) - 0.25f*(x[2]*y[0]*z[0]) + 0.25f*(x[2]*y[0]*z[5]) + 0.25f*(x[2]*y[5]*z[0]) - 0.25f*(x[2]*y[5]*z[5]) + 0.25f*(x[3]*y[1]*z[4]) + 0.25f*(x[3]*y[4]*z[1]) - 0.25f*(x[4]*y[0]*z[1]) - 0.25f*(x[4]*y[1]*z[3]) + 0.25f*(x[4]*y[1]*z[5]) + 0.25f*(x[4]*y[5]*z[1]) - 0.25f*(x[5]*y[0]*z[2]) - 0.25f*(x[5]*y[1]*z[4]) + 0.25f*(x[5]*y[5]*z[2]);
    out[3] = OT_SPLAT(0);
    out[4] = 0.25f*(x[3]*y[3]*z[4]) - 0.25f*(x[3]*y[5]*z[4]) - 0.25f*(x[4]*y[3]*z[3]) + 0.25f*(x[4]*y[3]*z[5]) + 0.25f*(x[4]*y[5]*z[3]) - 0.25f*(x[4]*y[5]*z[5]) - 0.25f*(x[5]*y[3]*z[4]) + 0.25f*(x[5]*y[5]*z[4]);
    out[5] = OT_SPLAT(0);
