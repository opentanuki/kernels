/* Reference definition. Walsh-Hadamard transform for n = 3, from the
 * structure tensor of its Lean definition Catalogue.walshHadamardTransform.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0] + x[1] + x[2] + x[3] + x[4] + x[5] + x[6] + x[7];
    out[1] = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7];
    out[2] = x[0] + x[1] - x[2] - x[3] + x[4] + x[5] - x[6] - x[7];
    out[3] = x[0] - x[1] - x[2] + x[3] + x[4] - x[5] - x[6] + x[7];
    out[4] = x[0] + x[1] + x[2] + x[3] - x[4] - x[5] - x[6] - x[7];
    out[5] = x[0] - x[1] + x[2] - x[3] - x[4] + x[5] - x[6] + x[7];
    out[6] = x[0] + x[1] - x[2] - x[3] - x[4] - x[5] + x[6] + x[7];
    out[7] = x[0] - x[1] - x[2] + x[3] - x[4] + x[5] + x[6] - x[7];
