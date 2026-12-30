/* Generated from circuit C012483,
 * hermitian-rank-three-jordan-inverse-17-products-m1.txt by
 * tools/circuit_body.py: 17 products and 10 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), 6 divisions. Inputs x and output out. */
    const V v0 = x[0] * x[1];
    const V v1 = v0 * x[2];
    const V v2 = x[0] * x[5];
    const V v3 = v2 * x[5];
    const V v4 = x[1] * x[4];
    const V v5 = v4 * x[4];
    const V v6 = x[2] * x[3];
    const V v7 = v6 * x[3];
    const V v8 = x[3] * x[4];
    const V v9 = v8 * x[5];

    const V v10 = OT_FMA(v1 - v3 - v5 - v7, v9, 2);

    const V v11 = x[1] * x[2];
    const V v12 = x[5] * x[5];

    const V v13 = v11 - v12;
    out[0] = v13 / v10;

    const V v15 = x[0] * x[2];
    const V v16 = x[4] * x[4];

    const V v17 = v15 - v16;
    out[1] = v17 / v10;

    const V v19 = x[3] * x[3];

    const V v20 = v0 - v19;
    out[2] = v20 / v10;

    const V v22 = x[4] * x[5];

    const V v23 = v22 - v6;
    out[3] = v23 / v10;

    const V v25 = x[3] * x[5];

    const V v26 = v25 - v4;
    out[4] = v26 / v10;
    const V v28 = v8 - v2;
    out[5] = v28 / v10;
