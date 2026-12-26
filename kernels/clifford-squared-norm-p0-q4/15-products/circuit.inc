/* Generated from circuit C001964,
 * clifford-squared-norm-15-products-p0-q4.txt by tools/circuit_body.py: 15
 * products and 16 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V s0 = x[0] + x[1];
    const V s1 = x[0] - x[1];

    const V p2 = s0 * s1;
    const V p3 = x[3] * x[3];
    const V p4 = x[2] * x[2];
    const V p5 = x[5] * x[5];
    const V p6 = x[4] * x[4];
    const V p7 = x[6] * x[6];
    const V p8 = x[7] * x[7];
    const V p9 = x[9] * x[9];
    const V p10 = x[8] * x[8];
    const V p11 = x[10] * x[10];
    const V p12 = x[11] * x[11];
    const V p13 = x[12] * x[12];
    const V p14 = x[13] * x[13];
    const V p15 = x[15] * x[15];
    const V p16 = x[14] * x[14];

    out[0] = p2 + p3 - p4 + p5 - p6 + p7 - p8 + p9 - p10 + p11 - p12 + p13 - p14 + p15 - p16;
