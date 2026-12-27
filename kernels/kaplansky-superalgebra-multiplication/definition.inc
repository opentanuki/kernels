/* Reference definition. Multiplication of the Kaplansky superalgebra K3,
 * from the structure tensor of its Lean definition
 * Catalogue.kaplanskySuperalgebraMultiplication. Each output coordinate is
 * the polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[2] - x[2]*y[1];
    out[1] = 0.5f*(x[0]*y[1]) + 0.5f*(x[1]*y[0]);
    out[2] = 0.5f*(x[0]*y[2]) + 0.5f*(x[2]*y[0]);
