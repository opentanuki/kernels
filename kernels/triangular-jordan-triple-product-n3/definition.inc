/* Reference definition. Upper triangular matrix Jordan algebra triple
 * product for n = 3. Each output coordinate is the polynomial that this
 * exact description gives in the input coordinates, independent of every
 * circuit. */
    out[0] = x[0]*y[0]*z[0];
    out[1] = 0.5f*(x[0]*y[0]*z[1]) + 0.5f*(x[0]*y[1]*z[3]) + 0.5f*(x[1]*y[0]*z[0]) + 0.5f*(x[1]*y[3]*z[3]) + 0.5f*(x[3]*y[1]*z[0]) + 0.5f*(x[3]*y[3]*z[1]);
    out[2] = 0.5f*(x[0]*y[0]*z[2]) + 0.5f*(x[0]*y[1]*z[4]) + 0.5f*(x[0]*y[2]*z[5]) + 0.5f*(x[1]*y[3]*z[4]) + 0.5f*(x[1]*y[4]*z[5]) + 0.5f*(x[2]*y[0]*z[0]) + 0.5f*(x[2]*y[5]*z[5]) + 0.5f*(x[4]*y[1]*z[0]) + 0.5f*(x[4]*y[3]*z[1]) + 0.5f*(x[5]*y[2]*z[0]) + 0.5f*(x[5]*y[4]*z[1]) + 0.5f*(x[5]*y[5]*z[2]);
    out[3] = x[3]*y[3]*z[3];
    out[4] = 0.5f*(x[3]*y[3]*z[4]) + 0.5f*(x[3]*y[4]*z[5]) + 0.5f*(x[4]*y[3]*z[3]) + 0.5f*(x[4]*y[5]*z[5]) + 0.5f*(x[5]*y[4]*z[3]) + 0.5f*(x[5]*y[5]*z[4]);
    out[5] = x[5]*y[5]*z[5];
