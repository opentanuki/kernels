/* Generated from circuit C003580,
 * motor-sandwich-product-on-planes-30-products.txt by tools/circuit_body.py:
 * 30 products and 21 linear gates, of which 4 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[6] * x[6];
    const V p2 = x[5] * x[5];
    const V p3 = x[3] * x[3];

    const V n0 = p0 + p2;
    const V n1 = p1 + p3;
    const V v_n = n0 + n1;

    const V p4 = x[0] * y[1];
    const V p5 = x[0] * y[2];
    const V p6 = x[0] * y[3];
    const V p7 = x[3] * y[2];
    const V p8 = x[5] * y[3];
    const V p9 = x[6] * y[3];
    const V p10 = x[3] * y[1];
    const V p11 = x[5] * y[1];
    const V p12 = x[6] * y[2];

    const V h0 = p4 + p7 + p8;
    const V h1 = p5 + p9 - p10;
    const V h2 = p6 - p11 - p12;

    const V p13 = x[3] * h1;
    const V p14 = x[5] * h2;
    const V p15 = x[6] * h2;
    const V p16 = x[3] * h0;
    const V p17 = x[5] * h0;
    const V p18 = x[6] * h1;

    const V l0 = p13 + p14;

    const V p19 = v_n * y[1];

    out[1] = OT_FMA(p19, l0, 2);
    const V l1 = p15 - p16;

    const V p20 = v_n * y[2];

    out[2] = OT_FMA(p20, l1, 2);
    const V l2 = p17 + p18;

    const V p21 = v_n * y[3];

    out[3] = OT_FMA(p21, l2, -2);

    const V p22 = x[6] * y[1];
    const V p23 = x[5] * y[2];
    const V p24 = x[3] * y[3];

    const V k = p22 - p23 + p24;

    const V p25 = x[1] * h0;
    const V p26 = x[2] * h1;
    const V p27 = x[4] * h2;
    const V p28 = x[7] * k;

    const V z0 = p25 + p26;
    const V z1 = p27 + p28;
    const V z = z0 + z1;

    const V p29 = v_n * y[0];

    out[0] = OT_FMA(p29, z, 2);
