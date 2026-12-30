/* Reference definition. Jordan product of quaternion Hermitian matrices for
 * n = 2. Each output coordinate is the polynomial that this exact
 * description gives in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[2]*y[2] + x[3]*y[3] + x[4]*y[4] + x[5]*y[5];
    out[1] = x[1]*y[1] + x[2]*y[2] + x[3]*y[3] + x[4]*y[4] + x[5]*y[5];
    out[2] = 0.5f*(x[0]*y[2]) + 0.5f*(x[1]*y[2]) + 0.5f*(x[2]*y[0]) + 0.5f*(x[2]*y[1]);
    out[3] = 0.5f*(x[0]*y[3]) + 0.5f*(x[1]*y[3]) + 0.5f*(x[3]*y[0]) + 0.5f*(x[3]*y[1]);
    out[4] = 0.5f*(x[0]*y[4]) + 0.5f*(x[1]*y[4]) + 0.5f*(x[4]*y[0]) + 0.5f*(x[4]*y[1]);
    out[5] = 0.5f*(x[0]*y[5]) + 0.5f*(x[1]*y[5]) + 0.5f*(x[5]*y[0]) + 0.5f*(x[5]*y[1]);
