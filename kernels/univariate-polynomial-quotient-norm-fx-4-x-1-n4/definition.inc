/* Reference definition. Norm modulo a monic polynomial for f = x^4+x+1, n =
 * 4. Each output coordinate is the polynomial that this exact description
 * gives in the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0]*x[0]*x[0] - 3*(x[0]*x[0]*x[0]*x[3]) + 3*(x[0]*x[0]*x[1]*x[2]) + 4*(x[0]*x[0]*x[1]*x[3]) + 2*(x[0]*x[0]*x[2]*x[2]) + 3*(x[0]*x[0]*x[3]*x[3]) - x[0]*x[1]*x[1]*x[1] - 4*(x[0]*x[1]*x[1]*x[2]) - 3*(x[0]*x[1]*x[2]*x[3]) - 5*(x[0]*x[1]*x[3]*x[3]) + x[0]*x[2]*x[2]*x[2] + x[0]*x[2]*x[2]*x[3] + 4*(x[0]*x[2]*x[3]*x[3]) - x[0]*x[3]*x[3]*x[3] + x[1]*x[1]*x[1]*x[1] + 3*(x[1]*x[1]*x[2]*x[3]) + 2*(x[1]*x[1]*x[3]*x[3]) - x[1]*x[2]*x[2]*x[2] - 4*(x[1]*x[2]*x[2]*x[3]) + x[1]*x[3]*x[3]*x[3] + x[2]*x[2]*x[2]*x[2] - x[2]*x[3]*x[3]*x[3] + x[3]*x[3]*x[3]*x[3];
