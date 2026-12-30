/* Reference definition. Power series composition for n = 4. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[3]*y[0]*y[0]*y[0] + x[2]*y[0]*y[0] + x[1]*y[0] + x[0];
    out[1] = 3*(x[3]*y[0]*y[0]*y[1]) + 2*(x[2]*y[0]*y[1]) + x[1]*y[1];
    out[2] = 3*(x[3]*y[0]*y[0]*y[2]) + 3*(x[3]*y[0]*y[1]*y[1]) + 2*(x[2]*y[0]*y[2]) + x[2]*y[1]*y[1] + x[1]*y[2];
    out[3] = 3*(x[3]*y[0]*y[0]*y[3]) + 6*(x[3]*y[0]*y[1]*y[2]) + x[3]*y[1]*y[1]*y[1] + 2*(x[2]*y[0]*y[3]) + 2*(x[2]*y[1]*y[2]) + x[1]*y[3];
