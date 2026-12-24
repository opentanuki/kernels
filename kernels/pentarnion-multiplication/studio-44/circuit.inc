/* Studio at gamma = 1. Each lane evaluates one independent product.
 * The cost counts 11 bilinear products and 33 additions/subtractions.
 * Rescaling by powers of two and negating a coefficient are free here. */
    const V a23 = a[3] + a[2];
    const V a123 = a23 + a[1];
    const V a04 = -a[4] + a[0];
    const V a_base = a123 + a04;
    const V a_flip1 = -2 * a[1] + a_base;
    const V a_flip2 = -2 * a[2] + a_base;
    const V a_flip3 = -2 * a[3] + a_base;
    const V a_all = 2 * a[4] + a_base;

    const V b23 = b[3] + b[2];
    const V b123 = b23 + b[1];
    const V b1234 = b[4] + b123;
    const V b_diff = -b1234 + b[0];
    const V b_scalar = 2 * b1234 + b[0];
    const V b_base = 2 * b[4] + b_diff;
    const V b_flip3 = 2 * b[3] + b_base;
    const V b_flip2 = 2 * b[2] + b_base;
    const V b_flip1 = 2 * b[1] + b_base;

    const V m0 = a_all * b[4];
    const V m1 = a123 * b_diff;
    const V m2 = a_flip1 * b[2];
    const V m3 = a_flip2 * b[3];
    const V m4 = a_flip3 * b[1];
    const V m5 = a_all * b123;
    const V m6 = a[3] * b_flip2;
    const V m7 = a[2] * b_flip1;
    const V m8 = a[1] * b_flip3;
    const V m9 = a[4] * b_diff;
    const V m10 = a[0] * b_scalar;

    const V g0 = m8 * 0.5f + m4 * 0.5f;
    const V g1 = -m2 * 0.5f - m3 * 0.5f;
    const V g2 = -m5 + 2 * g0;
    const V g3 = -m1 * 0.5f + g2 * 0.5f;
    const V g4 = m6 + 2 * g3;
    const V g5 = -2 * g1 + g4;
    const V g6 = m7 * 0.5f + g5 * 0.5f;
    const V g7 = -2 * m6 + 2 * g6;
    const V g8 = -m3 + g7 * 0.5f;
    const V g9 = -m0 + g6;
    const V g10 = 2 * g1 + g9;
    const V g11 = -2 * m4 + 2 * g10;

    c[0] = m10 + g11;
    c[1] = 2 * g0 - g6;
    c[2] = -2 * g3 + g8;
    c[3] = -g8;
    c[4] = m9 - g9;
