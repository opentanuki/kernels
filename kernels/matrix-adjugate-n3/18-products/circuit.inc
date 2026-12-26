/* Generated from circuit C001464, matrix-adjugate-18-products-n3.txt by
 * tools/circuit_body.py: 18 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p0 = x[4] * x[8];
    const V p1 = x[5] * x[7];

    out[0] = p0 - p1;

    const V p3 = x[1] * x[8];
    const V p4 = x[2] * x[7];

    out[1] = p4 - p3;

    const V p6 = x[1] * x[5];
    const V p7 = x[2] * x[4];

    out[2] = p6 - p7;

    const V p9 = x[3] * x[8];
    const V p10 = x[5] * x[6];

    out[3] = p10 - p9;

    const V p12 = x[0] * x[8];
    const V p13 = x[2] * x[6];

    out[4] = p12 - p13;

    const V p15 = x[0] * x[5];
    const V p16 = x[2] * x[3];

    out[5] = p16 - p15;

    const V p18 = x[3] * x[7];
    const V p19 = x[4] * x[6];

    out[6] = p18 - p19;

    const V p21 = x[0] * x[7];
    const V p22 = x[1] * x[6];

    out[7] = p22 - p21;

    const V p24 = x[0] * x[4];
    const V p25 = x[1] * x[3];

    out[8] = p24 - p25;
