/* Reference definition. Octavian squaring. Each output coordinate is the
 * polynomial that this exact description gives in the input coordinates,
 * independent of every circuit. */
    out[0] = x[0]*x[0] - x[1]*x[1] - x[1]*x[3] - x[1]*x[5] - x[1]*x[6] - x[2]*x[2] - x[2]*x[3] - x[2]*x[6] - x[2]*x[7] - x[3]*x[3] - x[3]*x[5] - x[3]*x[6] - x[3]*x[7] - x[4]*x[4] - x[4]*x[5] - x[4]*x[6] - x[4]*x[7] - x[5]*x[5] - x[5]*x[6] - x[5]*x[7] - x[6]*x[6] - x[6]*x[7] - x[7]*x[7];
    out[1] = 2*(x[0]*x[1]) + x[1]*x[3] + x[1]*x[5] + x[1]*x[7];
    out[2] = 2*(x[0]*x[2]) + x[2]*x[3] + x[2]*x[5] + x[2]*x[7];
    out[3] = 2*(x[0]*x[3]) + x[3]*x[3] + x[3]*x[5] + x[3]*x[7];
    out[4] = 2*(x[0]*x[4]) + x[3]*x[4] + x[4]*x[5] + x[4]*x[7];
    out[5] = 2*(x[0]*x[5]) + x[3]*x[5] + x[5]*x[5] + x[5]*x[7];
    out[6] = 2*(x[0]*x[6]) + x[3]*x[6] + x[5]*x[6] + x[6]*x[7];
    out[7] = 2*(x[0]*x[7]) + x[3]*x[7] + x[5]*x[7] + x[7]*x[7];
