/* Generated from circuit C001489,
 * clifford-scalar-product-16-products-p0-q4.txt by tools/circuit_body.py: 16
 * products and 15 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * y[3];
    const V p4 = x[4] * y[4];
    const V p5 = x[5] * y[5];
    const V p6 = x[6] * y[6];
    const V p7 = x[7] * y[7];
    const V p8 = x[8] * y[8];
    const V p9 = x[9] * y[9];
    const V p10 = x[10] * y[10];
    const V p11 = x[11] * y[11];
    const V p12 = x[12] * y[12];
    const V p13 = x[13] * y[13];
    const V p14 = x[14] * y[14];
    const V p15 = x[15] * y[15];

    out[0] = p0 - p1 - p2 - p3 - p4 - p5 - p6 + p7 - p8 - p9 - p10 + p11 - p12 + p13 + p14 + p15;
