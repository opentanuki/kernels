/* Reference definition. Green algebra squaring for cyclic groups of prime
 * order for p = 5. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] + x[1]*x[1] + x[2]*x[2] + x[3]*x[3];
    out[1] = 2*(x[0]*x[1]) + 2*(x[1]*x[2]) + 2*(x[2]*x[3]);
    out[2] = 2*(x[0]*x[2]) + x[1]*x[1] + 2*(x[1]*x[3]) + x[2]*x[2];
    out[3] = 2*(x[0]*x[3]) + 2*(x[1]*x[2]);
    out[4] = 2*(x[0]*x[4]) + 2*(x[1]*x[3]) + 4*(x[1]*x[4]) + x[2]*x[2] + 4*(x[2]*x[3]) + 6*(x[2]*x[4]) + 3*(x[3]*x[3]) + 8*(x[3]*x[4]) + 5*(x[4]*x[4]);
