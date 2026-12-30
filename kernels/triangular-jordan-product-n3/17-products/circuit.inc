/* Generated from circuit C012220,
 * triangular-jordan-product-17-products-n3.txt by tools/circuit_body.py: 17
 * products and 11 linear gates, of which 11 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V m1 = x[0] * y[1];
    const V m2 = x[1] * y[0];
    const V m3 = x[1] * y[3];
    const V m4 = x[3] * y[1];

    out[1] = OT_FMA(OT_FMA(OT_FMA(0.5f*m1, m2, 0.5f), m3, 0.5f), m4, 0.5f);

    const V m6 = x[0] * y[2];
    const V m7 = x[1] * y[4];
    const V m8 = x[2] * y[0];
    const V m9 = x[2] * y[5];
    const V m10 = x[4] * y[1];
    const V m11 = x[5] * y[2];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*m10, m11, 0.5f), m6, 0.5f), m7, 0.5f), m8, 0.5f), m9, 0.5f);

    out[3] = x[3] * y[3];
    const V m14 = x[3] * y[4];
    const V m15 = x[4] * y[3];
    const V m16 = x[4] * y[5];
    const V m17 = x[5] * y[4];

    out[4] = OT_FMA(OT_FMA(OT_FMA(0.5f*m14, m15, 0.5f), m16, 0.5f), m17, 0.5f);

    out[5] = x[5] * y[5];
