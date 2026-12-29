/* Reference definition. Finite impulse response filtering for m = 6, r = 3.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[1] + x[2]*y[2];
    out[1] = x[0]*y[1] + x[1]*y[2] + x[2]*y[3];
    out[2] = x[0]*y[2] + x[1]*y[3] + x[2]*y[4];
    out[3] = x[0]*y[3] + x[1]*y[4] + x[2]*y[5];
    out[4] = x[0]*y[4] + x[1]*y[5] + x[2]*y[6];
    out[5] = x[0]*y[5] + x[1]*y[6] + x[2]*y[7];
