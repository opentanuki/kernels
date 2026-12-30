/* Reference definition. Multiplication of the Bernstein algebras with one
 * annihilating coordinate for beta = 00.01, m = 2, from the structure tensor
 * of its Lean definition Catalogue.bernsteinAlgebraMultiplication. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0];
    out[1] = 0.5f*(x[0]*y[1]) + 0.5f*(x[1]*y[0]);
    out[2] = 0.5f*(x[0]*y[2]) + 0.5f*(x[2]*y[0]);
    out[3] = x[2]*y[2];
