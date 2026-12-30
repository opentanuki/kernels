/* Reference definition. Multiplication of the incidence algebras of Boolean
 * lattices for n = 2. Each output coordinate is the polynomial that this
 * exact description gives in the input coordinates, independent of every
 * circuit. */
    out[0] = x[0]*y[0];
    out[1] = x[0]*y[1] + x[1]*y[4];
    out[2] = x[0]*y[2] + x[2]*y[6];
    out[3] = x[0]*y[3] + x[1]*y[5] + x[2]*y[7] + x[3]*y[8];
    out[4] = x[4]*y[4];
    out[5] = x[4]*y[5] + x[5]*y[8];
    out[6] = x[6]*y[6];
    out[7] = x[6]*y[7] + x[7]*y[8];
    out[8] = x[8]*y[8];
