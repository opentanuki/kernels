/* Generated from circuit C012492,
 * jordan-spin-factor-associator-direct-m3.txt by tools/circuit_body.py: 40
 * products and 28 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y, z and output out. */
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

    const V v14 = v4 * z[0];
    const V v15 = v7 * z[1];
    const V v16 = v10 * z[2];
    const V v17 = v13 * z[3];

    const V v18 = v14 + v15 + v16 + v17;

    const V v19 = v4 * z[1];
    const V v20 = v7 * z[0];

    const V v21 = v19 + v20;

    const V v22 = v4 * z[2];
    const V v23 = v10 * z[0];

    const V v24 = v22 + v23;

    const V v25 = v4 * z[3];
    const V v26 = v13 * z[0];

    const V v27 = v25 + v26;

    const V v28 = y[0] * z[0];
    const V v29 = y[1] * z[1];
    const V v30 = y[2] * z[2];
    const V v31 = y[3] * z[3];

    const V v32 = v28 + v29 + v30 + v31;

    const V v33 = y[0] * z[1];
    const V v34 = y[1] * z[0];

    const V v35 = v33 + v34;

    const V v36 = y[0] * z[2];
    const V v37 = y[2] * z[0];

    const V v38 = v36 + v37;

    const V v39 = y[0] * z[3];
    const V v40 = y[3] * z[0];

    const V v41 = v39 + v40;

    const V v42 = x[0] * v32;
    const V v43 = x[1] * v35;
    const V v44 = x[2] * v38;
    const V v45 = x[3] * v41;

    const V v46 = v42 + v43 + v44 + v45;

    const V v47 = x[0] * v35;
    const V v48 = x[1] * v32;

    const V v49 = v47 + v48;

    const V v50 = x[0] * v38;
    const V v51 = x[2] * v32;

    const V v52 = v50 + v51;

    const V v53 = x[0] * v41;
    const V v54 = x[3] * v32;

    const V v55 = v53 + v54;
    out[0] = v18 - v46;
    out[1] = v21 - v49;
    out[2] = v24 - v52;
    out[3] = v27 - v55;
