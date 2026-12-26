/* Generated from circuit C002603, matrix-jordan-product-direct-n2.txt by
 * tools/circuit_body.py: 12 products and 10 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V v0 = x[0] * y[0];
    const V v1 = x[1] * y[2];
    const V v2 = y[1] * x[2];

    out[0] = OT_FMA(OT_FMA(v0, v1, 0.5f), v2, 0.5f);

    const V v4 = x[0] * y[1];
    const V v5 = y[0] * x[1];
    const V v6 = x[1] * y[3];
    const V v7 = y[1] * x[3];

    out[1] = OT_FMA(OT_FMA(OT_FMA(0.5f*v4, v5, 0.5f), v6, 0.5f), v7, 0.5f);

    const V v9 = x[2] * y[0];
    const V v10 = y[2] * x[0];
    const V v11 = x[3] * y[2];
    const V v12 = y[3] * x[2];

    out[2] = OT_FMA(OT_FMA(OT_FMA(0.5f*v9, v10, 0.5f), v11, 0.5f), v12, 0.5f);

    const V v14 = x[3] * y[3];

    out[3] = OT_FMA(0.5f*v2, v1, 0.5f) + v14;
