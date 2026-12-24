/* Studio at gamma = 1. Each lane evaluates one independent product.
 * The circuit has 11 products and 33 gates v + w u with w in {±1, ±2, ±1/2},
 * 17 in products.inc and 16 below. Each gate is one addition or one fused
 * multiply-add, so a variant with fused multiply-add executes 44 arithmetic
 * instructions. A weight shared by both inputs of a gate moves to the gates
 * that read it, and signs are carried so that no gate negates its addend.
 * Scaling by a power of two is exact, so every value equals the one in the
 * schedule with separate scalings, up to the sign of a zero. */
    #include "../products.inc"

    const V h0 = m8 + m4;
    const V h1 = m2 + m3;
    const V g2 = h0 - m5;
    const V n3 = m1 - g2;
    const V g4 = m6 - n3;
    const V g5 = h1 + g4;
    const V h6 = m7 + g5;
    const V g7 = OT_FMA(h6, m6, -2);
    const V n8 = OT_FMA(m3, g7, -0.5f);
    const V n9 = OT_FMA(m0, h6, -0.5f);
    const V n10 = n9 + h1;
    const V n11 = n10 + m4;

    c[0] = OT_FMA(m10, n11, -2);
    c[1] = OT_FMA(h0, h6, -0.5f);
    c[2] = n3 - n8;
    c[3] = n8;
    c[4] = m9 + n9;
