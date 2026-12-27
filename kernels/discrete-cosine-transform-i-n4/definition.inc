/* Reference definition. Discrete cosine transform of type I for n = 4, from
 * the structure tensor of its Lean definition
 * Catalogue.discreteCosineTransformI. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = 0.5f*x[0] + x[1] + x[2] + 0.5f*x[3];
    out[1] = 0.5f*x[0] + 0.5f*x[1] - 0.5f*x[2] - 0.5f*x[3];
    out[2] = 0.5f*x[0] - 0.5f*x[1] - 0.5f*x[2] + 0.5f*x[3];
    out[3] = 0.5f*x[0] - x[1] + x[2] - 0.5f*x[3];
