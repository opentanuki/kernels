/* Reference definition. LU factorization for n = 4. Each output coordinate
 * is the polynomial that this exact description gives in the input
 * coordinates, independent of every circuit. */
    const V d0 = x[0];
    const V d1 = x[0]*x[5] - x[1]*x[4];
    const V d2 = x[0]*x[5]*x[10] - x[0]*x[6]*x[9] - x[1]*x[4]*x[10] + x[1]*x[6]*x[8] + x[2]*x[4]*x[9] - x[2]*x[5]*x[8];
    out[0] = x[0];
    out[1] = x[1];
    out[2] = x[2];
    out[3] = x[3];
    out[4] = x[4] / d0;
    out[5] = (x[0]*x[5] - x[1]*x[4]) / d0;
    out[6] = (x[0]*x[6] - x[2]*x[4]) / d0;
    out[7] = (x[0]*x[7] - x[3]*x[4]) / d0;
    out[8] = x[8] / d0;
    out[9] = (x[0]*x[9] - x[1]*x[8]) / d1;
    out[10] = (x[0]*x[5]*x[10] - x[0]*x[6]*x[9] - x[1]*x[4]*x[10] + x[1]*x[6]*x[8] + x[2]*x[4]*x[9] - x[2]*x[5]*x[8]) / d1;
    out[11] = (x[0]*x[5]*x[11] - x[0]*x[7]*x[9] - x[1]*x[4]*x[11] + x[1]*x[7]*x[8] + x[3]*x[4]*x[9] - x[3]*x[5]*x[8]) / d1;
    out[12] = x[12] / d0;
    out[13] = (x[0]*x[13] - x[1]*x[12]) / d1;
    out[14] = (x[0]*x[5]*x[14] - x[0]*x[6]*x[13] - x[1]*x[4]*x[14] + x[1]*x[6]*x[12] + x[2]*x[4]*x[13] - x[2]*x[5]*x[12]) / d2;
    out[15] = (x[0]*x[5]*x[10]*x[15] - x[0]*x[5]*x[11]*x[14] - x[0]*x[6]*x[9]*x[15] + x[0]*x[6]*x[11]*x[13] + x[0]*x[7]*x[9]*x[14] - x[0]*x[7]*x[10]*x[13] - x[1]*x[4]*x[10]*x[15] + x[1]*x[4]*x[11]*x[14] + x[1]*x[6]*x[8]*x[15] - x[1]*x[6]*x[11]*x[12] - x[1]*x[7]*x[8]*x[14] + x[1]*x[7]*x[10]*x[12] + x[2]*x[4]*x[9]*x[15] - x[2]*x[4]*x[11]*x[13] - x[2]*x[5]*x[8]*x[15] + x[2]*x[5]*x[11]*x[12] + x[2]*x[7]*x[8]*x[13] - x[2]*x[7]*x[9]*x[12] - x[3]*x[4]*x[9]*x[14] + x[3]*x[4]*x[10]*x[13] + x[3]*x[5]*x[8]*x[14] - x[3]*x[5]*x[10]*x[12] - x[3]*x[6]*x[8]*x[13] + x[3]*x[6]*x[9]*x[12]) / d2;
