/* Reference definition. Power series square root for n = 5. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = 0.5f*x[0];
    out[1] = -0.125f*(x[0]*x[0]) + 0.5f*x[1];
    out[2] = 0.0625f*(x[0]*x[0]*x[0]) - 0.25f*(x[0]*x[1]) + 0.5f*x[2];
    out[3] = -0.0390625f*(x[0]*x[0]*x[0]*x[0]) + 0.1875f*(x[0]*x[0]*x[1]) - 0.25f*(x[0]*x[2]) - 0.125f*(x[1]*x[1]) + 0.5f*x[3];
