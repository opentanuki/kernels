/* Generated from circuit C012421, matrix-jordan-triple-product-direct-n2.txt
 * by tools/circuit_body.py: 32 products and 20 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y, z and output out. */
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

    const V v12 = v2 * z[0];
    const V v13 = v5 * z[2];

    const V v14 = v12 + v13;

    const V v15 = v2 * z[1];
    const V v16 = v5 * z[3];

    const V v17 = v15 + v16;

    const V v18 = v8 * z[0];
    const V v19 = v11 * z[2];

    const V v20 = v18 + v19;

    const V v21 = v8 * z[1];
    const V v22 = v11 * z[3];

    const V v23 = v21 + v22;

    const V v24 = z[0] * y[0];
    const V v25 = z[1] * y[2];

    const V v26 = v24 + v25;

    const V v27 = z[0] * y[1];
    const V v28 = z[1] * y[3];

    const V v29 = v27 + v28;

    const V v30 = z[2] * y[0];
    const V v31 = z[3] * y[2];

    const V v32 = v30 + v31;

    const V v33 = z[2] * y[1];
    const V v34 = z[3] * y[3];

    const V v35 = v33 + v34;

    const V v36 = v26 * x[0];
    const V v37 = v29 * x[2];

    const V v38 = v36 + v37;

    const V v39 = v26 * x[1];
    const V v40 = v29 * x[3];

    const V v41 = v39 + v40;

    const V v42 = v32 * x[0];
    const V v43 = v35 * x[2];

    const V v44 = v42 + v43;

    const V v45 = v32 * x[1];
    const V v46 = v35 * x[3];

    const V v47 = v45 + v46;
    out[0] = OT_FMA(0.5f*v14, v38, 0.5f);
    out[1] = OT_FMA(0.5f*v17, v41, 0.5f);
    out[2] = OT_FMA(0.5f*v20, v44, 0.5f);
    out[3] = OT_FMA(0.5f*v23, v47, 0.5f);
