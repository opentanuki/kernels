/* Generated from circuit C012412, matrix-inverse-30-products-n3.txt by
 * tools/circuit_body.py: 30 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division. Inputs x and output out. */
    const V p0 = x[4] * x[8];
    const V p1 = x[5] * x[7];

    const V w2 = p0 - p1;

    const V p3 = x[1] * x[8];
    const V p4 = x[2] * x[7];

    const V w5 = p4 - p3;

    const V p6 = x[1] * x[5];
    const V p7 = x[2] * x[4];

    const V w8 = p6 - p7;

    const V p9 = x[3] * x[8];
    const V p10 = x[5] * x[6];

    const V w11 = p10 - p9;

    const V p12 = x[0] * x[8];
    const V p13 = x[2] * x[6];

    const V w14 = p12 - p13;

    const V p15 = x[0] * x[5];
    const V p16 = x[2] * x[3];

    const V w17 = p16 - p15;

    const V p18 = x[3] * x[7];
    const V p19 = x[4] * x[6];

    const V w20 = p18 - p19;

    const V p21 = x[0] * x[7];
    const V p22 = x[1] * x[6];

    const V w23 = p22 - p21;

    const V p24 = x[0] * x[4];
    const V p25 = x[1] * x[3];

    const V w26 = p24 - p25;

    const V p27 = x[0] * w2;
    const V p28 = x[1] * w11;
    const V p29 = x[2] * w20;

    const V w30 = p27 + p28 + p29;
    const V v31 = 1 / w30;

    out[0] = v31 * w2;
    out[1] = v31 * w5;
    out[2] = v31 * w8;
    out[3] = v31 * w11;
    out[4] = v31 * w14;
    out[5] = v31 * w17;
    out[6] = v31 * w20;
    out[7] = v31 * w23;
    out[8] = v31 * w26;
