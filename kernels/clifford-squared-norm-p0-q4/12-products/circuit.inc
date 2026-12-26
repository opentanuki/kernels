/* Generated from circuit C001934,
 * clifford-squared-norm-12-products-p0-q4.txt by tools/circuit_body.py: 12
 * products and 19 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V s0 = x[0] + x[1];
    const V s1 = x[0] - x[1];

    const V p2 = s0 * s1;

    const V s3 = x[3] + x[2];
    const V s4 = x[3] - x[2];

    const V p5 = s3 * s4;

    const V s6 = x[5] + x[4];
    const V s7 = x[5] - x[4];

    const V p8 = s6 * s7;

    const V s9 = x[6] + x[7];
    const V s10 = x[6] - x[7];

    const V p11 = s9 * s10;
    const V p12 = x[9] * x[9];
    const V p13 = x[8] * x[8];
    const V p14 = x[10] * x[10];
    const V p15 = x[11] * x[11];
    const V p16 = x[12] * x[12];
    const V p17 = x[13] * x[13];
    const V p18 = x[15] * x[15];
    const V p19 = x[14] * x[14];

    out[0] = p2 + p5 + p8 + p11 + p12 - p13 + p14 - p15 + p16 - p17 + p18 - p19;
