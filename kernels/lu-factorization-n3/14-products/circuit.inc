/* Generated from circuit C012510, lu-factorization-14-products-n3.txt by
 * tools/circuit_body.py: 14 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 6 divisions. Inputs x and output out. */
    const V p0 = x[0] * x[4];
    const V p1 = x[1] * x[3];

    const V w2 = p0 - p1;
    out[3] = x[3] / x[0];
    out[4] = w2 / x[0];

    const V p5 = x[0] * x[5];
    const V p6 = x[2] * x[3];

    const V w7 = p5 - p6;
    out[5] = w7 / x[0];
    out[6] = x[6] / x[0];

    const V p10 = x[0] * x[7];
    const V p11 = x[1] * x[6];

    const V w12 = p10 - p11;
    out[7] = w12 / w2;

    const V p14 = p0 * x[8];
    const V p15 = p5 * x[7];
    const V p16 = p1 * x[8];
    const V p17 = x[1] * x[5];
    const V p18 = p17 * x[6];
    const V p19 = p6 * x[7];
    const V p20 = x[2] * x[4];
    const V p21 = p20 * x[6];

    const V w22 = p14 - p15 - p16 + p18 + p19 - p21;
    out[8] = w22 / w2;
    out[0] = x[0];
    out[1] = x[1];
    out[2] = x[2];
