/* Generated from circuit C012374,
 * matrix-jordan-quadratic-representation-direct-n2.txt by
 * tools/circuit_body.py: 16 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V v0 = x[0] * y[0];
    const V v1 = x[1] * y[2];

    const V v2 = v0 + v1;

    const V v3 = x[0] * y[1];
    const V v4 = x[1] * y[3];

    const V v5 = v3 + v4;

    const V v6 = x[2] * y[0];
    const V v7 = x[3] * y[2];

    const V v8 = v6 + v7;

    const V v9 = x[2] * y[1];
    const V v10 = x[3] * y[3];

    const V v11 = v9 + v10;

    const V v12 = v2 * x[0];
    const V v13 = v5 * x[2];

    out[0] = v12 + v13;

    const V v15 = v2 * x[1];
    const V v16 = v5 * x[3];

    out[1] = v15 + v16;

    const V v18 = v8 * x[0];
    const V v19 = v11 * x[2];

    out[2] = v18 + v19;

    const V v21 = v8 * x[1];
    const V v22 = v11 * x[3];

    out[3] = v21 + v22;
