/* Reference definition. Multiplication of the Mendelian gametic algebras for
 * n = 4, from the structure tensor of its Lean definition
 * Catalogue.mendelianGameticMultiplication. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*y[0] + 0.5f*(x[0]*y[1]) + 0.5f*(x[0]*y[2]) + 0.5f*(x[0]*y[3]) + 0.5f*(x[1]*y[0]) + 0.5f*(x[2]*y[0]) + 0.5f*(x[3]*y[0]);
    out[1] = 0.5f*(x[0]*y[1]) + 0.5f*(x[1]*y[0]) + x[1]*y[1] + 0.5f*(x[1]*y[2]) + 0.5f*(x[1]*y[3]) + 0.5f*(x[2]*y[1]) + 0.5f*(x[3]*y[1]);
    out[2] = 0.5f*(x[0]*y[2]) + 0.5f*(x[1]*y[2]) + 0.5f*(x[2]*y[0]) + 0.5f*(x[2]*y[1]) + x[2]*y[2] + 0.5f*(x[2]*y[3]) + 0.5f*(x[3]*y[2]);
    out[3] = 0.5f*(x[0]*y[3]) + 0.5f*(x[1]*y[3]) + 0.5f*(x[2]*y[3]) + 0.5f*(x[3]*y[0]) + 0.5f*(x[3]*y[1]) + 0.5f*(x[3]*y[2]) + x[3]*y[3];
