/* Reference definition. Cyclic convolution for n = 6, from the structure
 * tensor of its Lean definition Catalogue.cyclicConvolution. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[1]*y[5] + x[2]*y[4] + x[3]*y[3] + x[4]*y[2] + x[5]*y[1];
    out[1] = x[0]*y[1] + x[1]*y[0] + x[2]*y[5] + x[3]*y[4] + x[4]*y[3] + x[5]*y[2];
    out[2] = x[0]*y[2] + x[1]*y[1] + x[2]*y[0] + x[3]*y[5] + x[4]*y[4] + x[5]*y[3];
    out[3] = x[0]*y[3] + x[1]*y[2] + x[2]*y[1] + x[3]*y[0] + x[4]*y[5] + x[5]*y[4];
    out[4] = x[0]*y[4] + x[1]*y[3] + x[2]*y[2] + x[3]*y[1] + x[4]*y[0] + x[5]*y[5];
    out[5] = x[0]*y[5] + x[1]*y[4] + x[2]*y[3] + x[3]*y[2] + x[4]*y[1] + x[5]*y[0];
