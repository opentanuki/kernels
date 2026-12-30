/* Generated from circuit C012453,
 * two-block-upper-triangular-matrix-inverse-7-products-a1-b2.txt by
 * tools/circuit_body.py: 7 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 7 divisions, with 0 separate scalings and
 * 2 negations. Inputs x and output out. */
    const V v0 = x[3] * x[6];
    const V v1 = x[4] * x[5];

    const V v2 = v0 - v1;

    const V v3 = x[0] * v2;
    out[0] = 1 / x[0];
    const V v5 = x[1] * x[6];
    const V v6 = x[2] * x[5];

    const V v7 = v6 - v5;
    out[1] = v7 / v3;

    const V v9 = x[1] * x[4];
    const V v10 = x[2] * x[3];

    const V v11 = v9 - v10;
    out[2] = v11 / v3;
    out[3] = x[6] / v2;
    const V v14 = -x[4];
    out[4] = v14 / v2;
    const V v16 = -x[5];
    out[5] = v16 / v2;
    out[6] = x[3] / v2;
