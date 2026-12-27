/* Reference definition. Clifford inner product for p = 0, q = 3, from the
 * structure tensor of its Lean definition Catalogue.cliffordInnerProduct.
 * Each output coordinate is the polynomial that this exact description gives
 * in the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] - x[1]*y[1] - x[2]*y[2] - x[3]*y[3] - x[4]*y[4] - x[5]*y[5] - x[6]*y[6] + x[7]*y[7];
    out[1] = x[0]*y[1] + x[1]*y[0] + x[2]*y[3] - x[3]*y[2] + x[4]*y[5] - x[5]*y[4] - x[6]*y[7] - x[7]*y[6];
    out[2] = x[0]*y[2] - x[1]*y[3] + x[2]*y[0] + x[3]*y[1] + x[4]*y[6] + x[5]*y[7] - x[6]*y[4] + x[7]*y[5];
    out[3] = x[0]*y[3] + x[3]*y[0] - x[4]*y[7] - x[7]*y[4];
    out[4] = x[0]*y[4] - x[1]*y[5] - x[2]*y[6] - x[3]*y[7] + x[4]*y[0] + x[5]*y[1] + x[6]*y[2] - x[7]*y[3];
    out[5] = x[0]*y[5] + x[2]*y[7] + x[5]*y[0] + x[7]*y[2];
    out[6] = x[0]*y[6] - x[1]*y[7] + x[6]*y[0] - x[7]*y[1];
    out[7] = x[0]*y[7] + x[7]*y[0];
