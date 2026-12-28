/* Generated from circuit C003597,
 * motor-sandwich-product-on-points-30-products.txt by tools/circuit_body.py:
 * 30 products and 21 linear gates, of which 3 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x, y and output
 * out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[3] * x[3];
    const V p2 = x[5] * x[5];
    const V p3 = x[6] * x[6];

    const V n0 = p0 + p2;
    const V n1 = p1 + p3;
    const V v_n = n0 + n1;

    const V p4 = y[3] * x[4];
    const V p5 = y[3] * x[2];
    const V p6 = y[3] * x[1];
    const V p7 = x[6] * y[1];
    const V p8 = x[5] * y[2];
    const V p9 = x[3] * y[2];
    const V p10 = x[6] * y[0];
    const V p11 = x[5] * y[0];
    const V p12 = x[3] * y[1];

    const V h0 = p4 - p8 + p7;
    const V h1 = -p5 - p10 + p9;
    const V h2 = p6 - p12 + p11;

    const V p13 = y[3] * x[7];
    const V p14 = x[6] * h1;
    const V p15 = x[5] * h2;
    const V p16 = x[3] * h2;
    const V p17 = x[6] * h0;
    const V p18 = x[5] * h0;
    const V p19 = x[3] * h1;
    const V p20 = x[0] * h0;
    const V p21 = p13 * x[3];

    const V l0a = p14 + p20;
    const V l0b = p21 - p15;
    const V l0 = l0a + l0b;

    const V p22 = v_n * y[0];

    out[0] = OT_FMA(p22, l0, 2);

    const V p23 = x[0] * h1;
    const V p24 = p13 * x[5];

    const V l1a = p16 + p23;
    const V l1b = p24 - p17;
    const V l1 = l1a + l1b;

    const V p25 = v_n * y[1];

    out[1] = OT_FMA(p25, l1, 2);

    const V p26 = x[0] * h2;
    const V p27 = p13 * x[6];

    const V l2a = p18 + p26;
    const V l2b = p27 - p19;
    const V l2 = l2a + l2b;

    const V p28 = v_n * y[2];

    out[2] = OT_FMA(p28, l2, 2);

    out[3] = v_n * y[3];
