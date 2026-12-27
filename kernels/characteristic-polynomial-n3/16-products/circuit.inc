/* Generated from circuit C003174,
 * characteristic-polynomial-16-products-n3.txt by tools/circuit_body.py: 16
 * products and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x and output out. */
    const V p0 = x[0] * x[4];
    const V p1 = p0 * x[8];
    const V p2 = x[0] * x[5];
    const V p3 = p2 * x[7];
    const V p4 = x[1] * x[3];
    const V p5 = p4 * x[8];
    const V p6 = x[1] * x[5];
    const V p7 = p6 * x[6];
    const V p8 = x[2] * x[3];
    const V p9 = p8 * x[7];
    const V p10 = x[2] * x[4];
    const V p11 = p10 * x[6];

    out[0] = p3 - p1 + p5 - p7 - p9 + p11;
    const V w13 = p0 - p4;

    const V p14 = x[0] * x[8];
    const V p15 = x[2] * x[6];

    const V w16 = p14 - p15;

    const V p17 = x[4] * x[8];
    const V p18 = x[5] * x[7];

    const V w19 = p17 - p18;
    out[1] = w13 + w16 + w19;
    out[2] = -x[0] - x[4] - x[8];
