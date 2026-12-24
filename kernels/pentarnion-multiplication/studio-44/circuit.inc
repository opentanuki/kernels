/* Studio at gamma = 1. Each lane evaluates one independent product.
 * The cost counts 11 bilinear products and 33 additions/subtractions.
 * Rescaling by powers of two and negating a coefficient are free here. */
    #include "../products.inc"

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
