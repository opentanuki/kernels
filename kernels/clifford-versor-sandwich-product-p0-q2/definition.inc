/* Reference definition. Clifford versor sandwich product for p = 0, q = 2,
 * from the polynomials of its Lean definition
 * Catalogue.cliffordVersorSandwichProduct. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*x[0]*y[0] - 2*(x[0]*x[3]*y[1]) - x[1]*x[1]*y[0] - 2*(x[1]*x[2]*y[1]) + x[2]*x[2]*y[0] - x[3]*x[3]*y[0];
    out[1] = x[0]*x[0]*y[1] + 2*(x[0]*x[3]*y[0]) + x[1]*x[1]*y[1] - 2*(x[1]*x[2]*y[0]) - x[2]*x[2]*y[1] - x[3]*x[3]*y[1];
