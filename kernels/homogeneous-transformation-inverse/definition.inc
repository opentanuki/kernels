/* Reference definition. Inverse of a homogeneous transformation. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    const V d = x[0]*x[5]*x[10] - x[0]*x[6]*x[9] - x[1]*x[4]*x[10] + x[1]*x[6]*x[8] + x[2]*x[4]*x[9] - x[2]*x[5]*x[8];
    out[0] = (x[5]*x[10] - x[6]*x[9]) / d;
    out[1] = (-x[1]*x[10] + x[2]*x[9]) / d;
    out[2] = (x[1]*x[6] - x[2]*x[5]) / d;
    out[3] = (-x[1]*x[6]*x[11] + x[1]*x[7]*x[10] + x[2]*x[5]*x[11] - x[2]*x[7]*x[9] - x[3]*x[5]*x[10] + x[3]*x[6]*x[9]) / d;
    out[4] = (-x[4]*x[10] + x[6]*x[8]) / d;
    out[5] = (x[0]*x[10] - x[2]*x[8]) / d;
    out[6] = (-x[0]*x[6] + x[2]*x[4]) / d;
    out[7] = (x[0]*x[6]*x[11] - x[0]*x[7]*x[10] - x[2]*x[4]*x[11] + x[2]*x[7]*x[8] + x[3]*x[4]*x[10] - x[3]*x[6]*x[8]) / d;
    out[8] = (x[4]*x[9] - x[5]*x[8]) / d;
    out[9] = (-x[0]*x[9] + x[1]*x[8]) / d;
    out[10] = (x[0]*x[5] - x[1]*x[4]) / d;
    out[11] = (-x[0]*x[5]*x[11] + x[0]*x[7]*x[9] + x[1]*x[4]*x[11] - x[1]*x[7]*x[8] - x[3]*x[4]*x[9] + x[3]*x[5]*x[8]) / d;
