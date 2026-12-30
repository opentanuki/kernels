/* Reference definition. Jordan product of upper triangular matrices for n =
 * 3. Each output coordinate is the polynomial that this exact description
 * gives in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0];
    out[1] = 0.5f*(x[0]*y[1]) + 0.5f*(x[1]*y[0]) + 0.5f*(x[1]*y[3]) + 0.5f*(x[3]*y[1]);
    out[2] = 0.5f*(x[0]*y[2]) + 0.5f*(x[1]*y[4]) + 0.5f*(x[2]*y[0]) + 0.5f*(x[2]*y[5]) + 0.5f*(x[4]*y[1]) + 0.5f*(x[5]*y[2]);
    out[3] = x[3]*y[3];
    out[4] = 0.5f*(x[3]*y[4]) + 0.5f*(x[4]*y[3]) + 0.5f*(x[4]*y[5]) + 0.5f*(x[5]*y[4]);
    out[5] = x[5]*y[5];
