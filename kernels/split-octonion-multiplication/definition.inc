/* Reference definition. Split octonion multiplication, from the structure
 * tensor of its Lean definition Catalogue.splitOctonionMultiplication. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[4] + x[2]*y[5] + x[3]*y[6];
    out[1] = x[0]*y[1] + x[1]*y[7] - x[5]*y[6] + x[6]*y[5];
    out[2] = x[0]*y[2] + x[2]*y[7] + x[4]*y[6] - x[6]*y[4];
    out[3] = x[0]*y[3] + x[3]*y[7] - x[4]*y[5] + x[5]*y[4];
    out[4] = x[2]*y[3] - x[3]*y[2] + x[4]*y[0] + x[7]*y[4];
    out[5] = -x[1]*y[3] + x[3]*y[1] + x[5]*y[0] + x[7]*y[5];
    out[6] = x[1]*y[2] - x[2]*y[1] + x[6]*y[0] + x[7]*y[6];
    out[7] = x[4]*y[1] + x[5]*y[2] + x[6]*y[3] + x[7]*y[7];
