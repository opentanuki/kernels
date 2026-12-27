/* Reference definition. Motor sandwich product on points. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0]*y[0] + 2*(x[0]*x[4]*y[3]) - 2*(x[0]*x[5]*y[2]) + 2*(x[0]*x[6]*y[1]) - 2*(x[1]*x[5]*y[3]) - 2*(x[2]*x[6]*y[3]) + x[3]*x[3]*y[0] + 2*(x[3]*x[5]*y[1]) + 2*(x[3]*x[6]*y[2]) + 2*(x[3]*x[7]*y[3]) - x[5]*x[5]*y[0] - x[6]*x[6]*y[0];
    out[1] = x[0]*x[0]*y[1] - 2*(x[0]*x[2]*y[3]) + 2*(x[0]*x[3]*y[2]) - 2*(x[0]*x[6]*y[0]) + 2*(x[1]*x[3]*y[3]) - x[3]*x[3]*y[1] + 2*(x[3]*x[5]*y[0]) - 2*(x[4]*x[6]*y[3]) + x[5]*x[5]*y[1] + 2*(x[5]*x[6]*y[2]) + 2*(x[5]*x[7]*y[3]) - x[6]*x[6]*y[1];
    out[2] = x[0]*x[0]*y[2] + 2*(x[0]*x[1]*y[3]) - 2*(x[0]*x[3]*y[1]) + 2*(x[0]*x[5]*y[0]) + 2*(x[2]*x[3]*y[3]) - x[3]*x[3]*y[2] + 2*(x[3]*x[6]*y[0]) + 2*(x[4]*x[5]*y[3]) - x[5]*x[5]*y[2] + 2*(x[5]*x[6]*y[1]) + x[6]*x[6]*y[2] + 2*(x[6]*x[7]*y[3]);
    out[3] = x[0]*x[0]*y[3] + x[3]*x[3]*y[3] + x[5]*x[5]*y[3] + x[6]*x[6]*y[3];
