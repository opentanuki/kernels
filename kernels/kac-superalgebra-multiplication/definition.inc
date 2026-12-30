/* Reference definition. Multiplication of the Kac superalgebra K10. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + 2*(x[1]*y[4]) - 2*(x[2]*y[3]) - 2*(x[3]*y[2]) + 2*(x[4]*y[1]) + x[6]*y[7] - x[7]*y[6] + x[8]*y[9] - x[9]*y[8];
    out[1] = x[0]*y[1] + x[1]*y[0] - x[6]*y[8] + x[8]*y[6];
    out[2] = x[0]*y[2] + x[2]*y[0] - x[7]*y[8] + x[8]*y[7];
    out[3] = x[0]*y[3] + x[3]*y[0] - x[6]*y[9] + x[9]*y[6];
    out[4] = x[0]*y[4] + x[4]*y[0] - x[7]*y[9] + x[9]*y[7];
    out[5] = x[5]*y[5] - 3*(x[6]*y[7]) + 3*(x[7]*y[6]) - 3*(x[8]*y[9]) + 3*(x[9]*y[8]);
    out[6] = 0.5f*(x[0]*y[6]) + x[1]*y[9] - x[3]*y[8] + 0.5f*(x[5]*y[6]) + 0.5f*(x[6]*y[0]) + 0.5f*(x[6]*y[5]) - x[8]*y[3] + x[9]*y[1];
    out[7] = 0.5f*(x[0]*y[7]) + x[2]*y[9] - x[4]*y[8] + 0.5f*(x[5]*y[7]) + 0.5f*(x[7]*y[0]) + 0.5f*(x[7]*y[5]) - x[8]*y[4] + x[9]*y[2];
    out[8] = 0.5f*(x[0]*y[8]) - x[1]*y[7] + x[2]*y[6] + 0.5f*(x[5]*y[8]) + x[6]*y[2] - x[7]*y[1] + 0.5f*(x[8]*y[0]) + 0.5f*(x[8]*y[5]);
    out[9] = 0.5f*(x[0]*y[9]) - x[3]*y[7] + x[4]*y[6] + 0.5f*(x[5]*y[9]) + x[6]*y[4] - x[7]*y[3] + 0.5f*(x[9]*y[0]) + 0.5f*(x[9]*y[5]);
