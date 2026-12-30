/* Generated from circuit C012385,
 * hermitian-rank-three-jordan-squaring-15-products-m1.txt by
 * tools/circuit_body.py: 15 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V v0 = x[0] * x[0];
    const V v1 = x[3] * x[3];
    const V v2 = x[4] * x[4];

    out[0] = v0 + v1 + v2;

    const V v4 = x[1] * x[1];
    const V v5 = x[5] * x[5];

    out[1] = v4 + v1 + v5;

    const V v7 = x[2] * x[2];

    out[2] = v7 + v2 + v5;

    const V v9 = x[0] * x[3];
    const V v10 = x[1] * x[3];
    const V v11 = x[4] * x[5];

    out[3] = v9 + v10 + v11;

    const V v13 = x[0] * x[4];
    const V v14 = x[2] * x[4];
    const V v15 = x[3] * x[5];

    out[4] = v13 + v14 + v15;

    const V v17 = x[1] * x[5];
    const V v18 = x[2] * x[5];
    const V v19 = x[3] * x[4];

    out[5] = v17 + v18 + v19;
