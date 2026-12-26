/* Reference definition. Linear cross-correlation for m = 4, n = 4, from the
 * structure tensor of its Lean definition Catalogue.linearCrossCorrelation.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[3]*y[0];
    out[1] = x[2]*y[0] + x[3]*y[1];
    out[2] = x[1]*y[0] + x[2]*y[1] + x[3]*y[2];
    out[3] = x[0]*y[0] + x[1]*y[1] + x[2]*y[2] + x[3]*y[3];
    out[4] = x[0]*y[1] + x[1]*y[2] + x[2]*y[3];
    out[5] = x[0]*y[2] + x[1]*y[3];
    out[6] = x[0]*y[3];
