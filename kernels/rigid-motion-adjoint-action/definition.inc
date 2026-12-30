/* Reference definition. Rigid motion adjoint action. Each output coordinate
 * is the polynomial that this exact description gives in the input
 * coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[1] + x[2]*y[2];
    out[1] = x[3]*y[0] + x[4]*y[1] + x[5]*y[2];
    out[2] = x[6]*y[0] + x[7]*y[1] + x[8]*y[2];
    out[3] = -x[3]*x[11]*y[0] - x[4]*x[11]*y[1] - x[5]*x[11]*y[2] + x[6]*x[10]*y[0] + x[7]*x[10]*y[1] + x[8]*x[10]*y[2] + x[0]*y[3] + x[1]*y[4] + x[2]*y[5];
    out[4] = x[0]*x[11]*y[0] + x[1]*x[11]*y[1] + x[2]*x[11]*y[2] - x[6]*x[9]*y[0] - x[7]*x[9]*y[1] - x[8]*x[9]*y[2] + x[3]*y[3] + x[4]*y[4] + x[5]*y[5];
    out[5] = -x[0]*x[10]*y[0] - x[1]*x[10]*y[1] - x[2]*x[10]*y[2] + x[3]*x[9]*y[0] + x[4]*x[9]*y[1] + x[5]*x[9]*y[2] + x[6]*y[3] + x[7]*y[4] + x[8]*y[5];
