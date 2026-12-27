/* Reference definition. Little Coppersmith-Winograd tensors for N = 1, q =
 * 3, from the structure tensor of its Lean definition
 * Catalogue.littleCoppersmithWinogradTensors. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[1]*y[1] + x[2]*y[2] + x[3]*y[3];
    out[1] = x[0]*y[1] + x[1]*y[0];
    out[2] = x[0]*y[2] + x[2]*y[0];
    out[3] = x[0]*y[3] + x[3]*y[0];
