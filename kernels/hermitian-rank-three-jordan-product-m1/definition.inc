/* Reference definition. Jordan product of Hermitian 3 by 3 matrices over a
 * real composition algebra for m = 1, from the structure tensor of its Lean
 * definition Catalogue.hermitianRankThreeJordanProduct. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = x[0]*y[0] + x[3]*y[3] + x[4]*y[4];
    out[1] = x[1]*y[1] + x[3]*y[3] + x[5]*y[5];
    out[2] = x[2]*y[2] + x[4]*y[4] + x[5]*y[5];
    out[3] = 0.5f*(x[0]*y[3]) + 0.5f*(x[1]*y[3]) + 0.5f*(x[3]*y[0]) + 0.5f*(x[3]*y[1]) + 0.5f*(x[4]*y[5]) + 0.5f*(x[5]*y[4]);
    out[4] = 0.5f*(x[0]*y[4]) + 0.5f*(x[2]*y[4]) + 0.5f*(x[3]*y[5]) + 0.5f*(x[4]*y[0]) + 0.5f*(x[4]*y[2]) + 0.5f*(x[5]*y[3]);
    out[5] = 0.5f*(x[1]*y[5]) + 0.5f*(x[2]*y[5]) + 0.5f*(x[3]*y[4]) + 0.5f*(x[4]*y[3]) + 0.5f*(x[5]*y[1]) + 0.5f*(x[5]*y[2]);
