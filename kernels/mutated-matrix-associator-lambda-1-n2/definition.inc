/* Reference definition. Mutated matrix algebra associator for lambda = -1, n
 * = 2. Each output coordinate is the polynomial that this exact description
 * gives in the input coordinates, independent of every circuit. */
    out[0] = 2*(x[0]*y[1]*z[2]) + 2*(x[0]*y[2]*z[1]) - 2*(x[1]*y[2]*z[0]) + 2*(x[1]*y[2]*z[3]) - 2*(x[2]*y[1]*z[0]) + 2*(x[2]*y[1]*z[3]) - 2*(x[3]*y[1]*z[2]) - 2*(x[3]*y[2]*z[1]);
    out[1] = -2*(x[0]*y[0]*z[1]) + 2*(x[0]*y[3]*z[1]) + 2*(x[1]*y[0]*z[0]) - 2*(x[1]*y[0]*z[3]) + 4*(x[1]*y[1]*z[2]) - 2*(x[1]*y[3]*z[0]) + 2*(x[1]*y[3]*z[3]) - 4*(x[2]*y[1]*z[1]) + 2*(x[3]*y[0]*z[1]) - 2*(x[3]*y[3]*z[1]);
    out[2] = -2*(x[0]*y[0]*z[2]) + 2*(x[0]*y[3]*z[2]) - 4*(x[1]*y[2]*z[2]) + 2*(x[2]*y[0]*z[0]) - 2*(x[2]*y[0]*z[3]) + 4*(x[2]*y[2]*z[1]) - 2*(x[2]*y[3]*z[0]) + 2*(x[2]*y[3]*z[3]) + 2*(x[3]*y[0]*z[2]) - 2*(x[3]*y[3]*z[2]);
    out[3] = -2*(x[0]*y[1]*z[2]) - 2*(x[0]*y[2]*z[1]) + 2*(x[1]*y[2]*z[0]) - 2*(x[1]*y[2]*z[3]) + 2*(x[2]*y[1]*z[0]) - 2*(x[2]*y[1]*z[3]) + 2*(x[3]*y[1]*z[2]) + 2*(x[3]*y[2]*z[1]);
