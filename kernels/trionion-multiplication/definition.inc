/* Reference definition. Trionion multiplication, from the structure tensor
 * of its Lean definition Catalogue.trionionMultiplication. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] - 6*(x[1]*y[1]) - 2*(x[2]*y[2]);
    out[1] = x[0]*y[1] + x[1]*y[0] - 2*(x[1]*y[2]) + 2*(x[2]*y[1]);
    out[2] = x[0]*y[2] + x[2]*y[0];
