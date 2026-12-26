/* Generated from circuit C001950,
 * cayley-dickson-squaring-difference-of-squares-n4.txt by
 * tools/circuit_body.py: 30 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];
    const V plus = x[0] + x[1];
    const V minus = x[0] - x[1];

    const V p0 = plus * minus;
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];
    const V p4 = x[4] * x[4];
    const V p5 = x[5] * x[5];
    const V p6 = x[6] * x[6];
    const V p7 = x[7] * x[7];
    const V p8 = x[8] * x[8];
    const V p9 = x[9] * x[9];
    const V p10 = x[10] * x[10];
    const V p11 = x[11] * x[11];
    const V p12 = x[12] * x[12];
    const V p13 = x[13] * x[13];
    const V p14 = x[14] * x[14];
    const V p15 = x[15] * x[15];

    out[0] = p0 - p2 - p3 - p4 - p5 - p6 - p7 - p8 - p9 - p10 - p11 - p12 - p13 - p14 - p15;

    out[1] = d * x[1];
    out[2] = d * x[2];
    out[3] = d * x[3];
    out[4] = d * x[4];
    out[5] = d * x[5];
    out[6] = d * x[6];
    out[7] = d * x[7];
    out[8] = d * x[8];
    out[9] = d * x[9];
    out[10] = d * x[10];
    out[11] = d * x[11];
    out[12] = d * x[12];
    out[13] = d * x[13];
    out[14] = d * x[14];
    out[15] = d * x[15];
