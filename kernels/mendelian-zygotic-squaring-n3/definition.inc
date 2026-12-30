/* Reference definition. Mendelian zygotic algebra squaring for n = 3. Each
 * output coordinate is the polynomial that this exact description gives in
 * the input coordinates, independent of every circuit. */
    out[0] = x[0]*x[0] + x[0]*x[1] + x[0]*x[2] + 0.25f*(x[1]*x[1]) + 0.5f*(x[1]*x[2]) + 0.25f*(x[2]*x[2]);
    out[1] = x[0]*x[1] + 2*(x[0]*x[3]) + x[0]*x[4] + 0.5f*(x[1]*x[1]) + 0.5f*(x[1]*x[2]) + x[1]*x[3] + 0.5f*(x[1]*x[4]) + x[2]*x[3] + 0.5f*(x[2]*x[4]);
    out[2] = x[0]*x[2] + x[0]*x[4] + 2*(x[0]*x[5]) + 0.5f*(x[1]*x[2]) + 0.5f*(x[1]*x[4]) + x[1]*x[5] + 0.5f*(x[2]*x[2]) + 0.5f*(x[2]*x[4]) + x[2]*x[5];
    out[3] = 0.25f*(x[1]*x[1]) + x[1]*x[3] + 0.5f*(x[1]*x[4]) + x[3]*x[3] + x[3]*x[4] + 0.25f*(x[4]*x[4]);
    out[4] = 0.5f*(x[1]*x[2]) + 0.5f*(x[1]*x[4]) + x[1]*x[5] + x[2]*x[3] + 0.5f*(x[2]*x[4]) + x[3]*x[4] + 2*(x[3]*x[5]) + 0.5f*(x[4]*x[4]) + x[4]*x[5];
    out[5] = 0.25f*(x[2]*x[2]) + 0.5f*(x[2]*x[4]) + x[2]*x[5] + 0.25f*(x[4]*x[4]) + x[4]*x[5] + x[5]*x[5];
