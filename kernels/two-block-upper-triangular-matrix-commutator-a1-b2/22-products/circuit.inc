/* Generated from circuit C005198,
 * two-block-upper-triangular-matrix-commutator-22-products-a1-b2.txt by
 * tools/circuit_body.py: 22 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V v0 = x[0] * y[1];
    const V v1 = x[1] * y[0];
    const V v2 = x[1] * y[3];
    const V v3 = x[2] * y[5];
    const V v4 = x[3] * y[1];
    const V v5 = x[5] * y[2];

    out[1] = v0 - v1 + v2 + v3 - v4 - v5;

    const V v7 = x[0] * y[2];
    const V v8 = x[1] * y[4];
    const V v9 = x[2] * y[0];
    const V v10 = x[2] * y[6];
    const V v11 = x[4] * y[1];
    const V v12 = x[6] * y[2];

    out[2] = v7 + v8 - v9 + v10 - v11 - v12;

    const V v14 = x[4] * y[5];
    const V v15 = x[5] * y[4];

    out[3] = v14 - v15;

    const V v17 = x[3] * y[4];
    const V v18 = x[4] * y[3];
    const V v19 = x[4] * y[6];
    const V v20 = x[6] * y[4];

    out[4] = v17 - v18 + v19 - v20;

    const V v22 = x[3] * y[5];
    const V v23 = x[5] * y[3];
    const V v24 = x[5] * y[6];
    const V v25 = x[6] * y[5];

    out[5] = v23 - v22 - v24 + v25;
    out[6] = v15 - v14;
    out[0] = v0 - v0;
