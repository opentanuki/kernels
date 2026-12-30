/* Generated from circuit C012542,
 * jordan-spin-factor-quadratic-representation-direct-m3.txt by
 * tools/circuit_body.py: 37 products and 25 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 4 negations.
 * Inputs x, y and output out. */
    const V v0 = x[0] * y[0];
    const V v1 = x[1] * y[1];
    const V v2 = x[2] * y[2];
    const V v3 = x[3] * y[3];

    const V v4 = v0 + v1 + v2 + v3;

    const V v5 = x[0] * y[1];
    const V v6 = x[1] * y[0];

    const V v7 = v5 + v6;

    const V v8 = x[0] * y[2];
    const V v9 = x[2] * y[0];

    const V v10 = v8 + v9;

    const V v11 = x[0] * y[3];
    const V v12 = x[3] * y[0];

    const V v13 = v11 + v12;

    const V v14 = x[0] * v4;
    const V v15 = x[1] * v7;
    const V v16 = x[2] * v10;
    const V v17 = x[3] * v13;

    const V v18 = v14 + v15 + v16 + v17;

    const V v19 = x[0] * v7;
    const V v20 = x[1] * v4;

    const V v21 = v19 + v20;

    const V v22 = x[0] * v10;
    const V v23 = x[2] * v4;

    const V v24 = v22 + v23;

    const V v25 = x[0] * v13;
    const V v26 = x[3] * v4;

    const V v27 = v25 + v26;

    const V v28 = x[0] * x[0];
    const V v29 = x[1] * x[1];
    const V v30 = x[2] * x[2];
    const V v31 = x[3] * x[3];

    const V v32 = v28 + v29 + v30 + v31;

    const V v33 = x[0] * x[1];

    const V v34 = 2*v33;

    const V v35 = x[0] * x[2];

    const V v36 = 2*v35;

    const V v37 = x[0] * x[3];

    const V v38 = 2*v37;

    const V v39 = v32 * y[0];
    const V v40 = v34 * y[1];
    const V v41 = v36 * y[2];
    const V v42 = v38 * y[3];

    const V v43 = v39 + v40 + v41 + v42;

    const V v44 = v32 * y[1];
    const V v45 = v34 * y[0];

    const V v46 = v44 + v45;

    const V v47 = v32 * y[2];
    const V v48 = v36 * y[0];

    const V v49 = v47 + v48;

    const V v50 = v32 * y[3];
    const V v51 = v38 * y[0];

    const V v52 = v50 + v51;
    out[0] = OT_FMA(-v43, v18, 2);
    out[1] = OT_FMA(-v46, v21, 2);
    out[2] = OT_FMA(-v49, v24, 2);
    out[3] = OT_FMA(-v52, v27, 2);
