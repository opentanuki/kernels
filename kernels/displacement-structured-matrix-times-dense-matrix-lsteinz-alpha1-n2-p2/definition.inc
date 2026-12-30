/* Reference definition. Product of a displacement-structured matrix and a
 * dense matrix for L = steinZ, alpha = 1, n = 2, p = 2. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0]*z[0] + x[0]*y[1]*z[2];
    out[1] = x[0]*y[0]*z[1] + x[0]*y[1]*z[3];
    out[2] = x[0]*y[0]*z[2] + x[1]*y[0]*z[0] + x[1]*y[1]*z[2];
    out[3] = x[0]*y[0]*z[3] + x[1]*y[0]*z[1] + x[1]*y[1]*z[3];
