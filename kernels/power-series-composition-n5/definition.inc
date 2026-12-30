/* Reference definition. Power series composition for n = 5. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[4]*y[0]*y[0]*y[0]*y[0] + x[3]*y[0]*y[0]*y[0] + x[2]*y[0]*y[0] + x[1]*y[0] + x[0];
    out[1] = 4*(x[4]*y[0]*y[0]*y[0]*y[1]) + 3*(x[3]*y[0]*y[0]*y[1]) + 2*(x[2]*y[0]*y[1]) + x[1]*y[1];
    out[2] = 4*(x[4]*y[0]*y[0]*y[0]*y[2]) + 6*(x[4]*y[0]*y[0]*y[1]*y[1]) + 3*(x[3]*y[0]*y[0]*y[2]) + 3*(x[3]*y[0]*y[1]*y[1]) + 2*(x[2]*y[0]*y[2]) + x[2]*y[1]*y[1] + x[1]*y[2];
    out[3] = 4*(x[4]*y[0]*y[0]*y[0]*y[3]) + 12*(x[4]*y[0]*y[0]*y[1]*y[2]) + 4*(x[4]*y[0]*y[1]*y[1]*y[1]) + 3*(x[3]*y[0]*y[0]*y[3]) + 6*(x[3]*y[0]*y[1]*y[2]) + x[3]*y[1]*y[1]*y[1] + 2*(x[2]*y[0]*y[3]) + 2*(x[2]*y[1]*y[2]) + x[1]*y[3];
    out[4] = 4*(x[4]*y[0]*y[0]*y[0]*y[4]) + 12*(x[4]*y[0]*y[0]*y[1]*y[3]) + 6*(x[4]*y[0]*y[0]*y[2]*y[2]) + 12*(x[4]*y[0]*y[1]*y[1]*y[2]) + x[4]*y[1]*y[1]*y[1]*y[1] + 3*(x[3]*y[0]*y[0]*y[4]) + 6*(x[3]*y[0]*y[1]*y[3]) + 3*(x[3]*y[0]*y[2]*y[2]) + 3*(x[3]*y[1]*y[1]*y[2]) + 2*(x[2]*y[0]*y[4]) + 2*(x[2]*y[1]*y[3]) + x[2]*y[2]*y[2] + x[1]*y[4];
