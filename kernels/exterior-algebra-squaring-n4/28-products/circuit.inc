/* Generated from circuit C002112,
 * exterior-algebra-squaring-28-products-n4.txt by tools/circuit_body.py: 28
 * products and 30 linear gates, of which 5 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    out[0] = x[0] * x[0];

    const V u = 2*x[0];

    out[1] = x[1] * u;
    out[2] = x[2] * u;
    out[3] = x[3] * u;
    out[4] = x[4] * u;
    out[5] = x[5] * u;
    out[6] = x[6] * u;
    const V b7 = x[7] * u;
    out[8] = x[8] * u;
    out[9] = x[9] * u;
    out[10] = x[10] * u;
    const V b11 = x[11] * u;
    out[12] = x[12] * u;
    const V b13 = x[13] * u;
    const V b14 = x[14] * u;
    const V b15 = x[15] * u;
    const V h1 = x[3] * x[12];
    const V h2 = x[5] * x[10];
    const V h3 = x[6] * x[9];

    const V p15 = h1 - h2 + h3;
    out[15] = OT_FMA(b15, p15, 2);
    const V w1 = x[9] - x[12] - x[5];
    const V x1 = x[1] - x[2];

    const V l1 = x1 * w1;
    const V m1 = x[2] * x[12];

    const V w2 = x[10] + x[3] - x[9];
    const V x2 = x[1] - x[4];

    const V l2 = x2 * w2;
    const V m2 = x[4] * x[10];

    const V w3 = x[5] - x[6] - x[3];
    const V x3 = x[1] - x[8];

    const V l3 = x3 * w3;
    const V m3 = x[8] * x[6];

    const V x1_2 = x1 - x[4];

    const V p1_2 = x1_2 * x[9];

    const V x1_3 = x1 - x[8];

    const V p1_3 = x1_3 * x[5];

    const V x2_3 = x2 - x[8];

    const V p2_3 = x2_3 * x[3];

    const V v0 = m1 + m3 - m2;
    out[14] = OT_FMA(b14, v0, 2);
    const V v1 = m1 + p1_2 - l1 - p1_3;
    out[13] = OT_FMA(b13, v1, 2);
    const V v2 = l2 + m2 + p1_2 - p2_3;
    out[11] = OT_FMA(b11, v2, 2);
    const V v3 = m3 + p1_3 - l3 - p2_3;
    out[7] = OT_FMA(b7, v3, 2);
