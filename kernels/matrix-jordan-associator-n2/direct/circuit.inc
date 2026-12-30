/* Generated from circuit C012598, matrix-jordan-associator-direct-n2.txt by
 * tools/circuit_body.py: 48 products and 44 linear gates, of which 36 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 0 negations.
 * Inputs x, y, z and output out. */
    const V v0 = x[0] * y[0];
    const V v1 = x[1] * y[2];
    const V v2 = y[1] * x[2];

    const V v3 = OT_FMA(OT_FMA(v0, v1, 0.5f), v2, 0.5f);

    const V v4 = x[0] * y[1];
    const V v5 = y[0] * x[1];
    const V v6 = x[1] * y[3];
    const V v7 = y[1] * x[3];

    const V v8 = OT_FMA(OT_FMA(OT_FMA(0.5f*v4, v5, 0.5f), v6, 0.5f), v7, 0.5f);

    const V v9 = x[2] * y[0];
    const V v10 = y[2] * x[0];
    const V v11 = x[3] * y[2];
    const V v12 = y[3] * x[2];

    const V v13 = OT_FMA(OT_FMA(OT_FMA(0.5f*v9, v10, 0.5f), v11, 0.5f), v12, 0.5f);

    const V v14 = x[3] * y[3];

    const V v15 = OT_FMA(0.5f*v2, v1, 0.5f) + v14;

    const V v16 = v3 * z[0];
    const V v17 = v8 * z[2];
    const V v18 = z[1] * v13;

    const V v19 = OT_FMA(OT_FMA(v16, v17, 0.5f), v18, 0.5f);

    const V v20 = v3 * z[1];
    const V v21 = z[0] * v8;
    const V v22 = v8 * z[3];
    const V v23 = z[1] * v15;

    const V v24 = OT_FMA(OT_FMA(OT_FMA(0.5f*v20, v21, 0.5f), v22, 0.5f), v23, 0.5f);

    const V v25 = v13 * z[0];
    const V v26 = z[2] * v3;
    const V v27 = v15 * z[2];
    const V v28 = z[3] * v13;

    const V v29 = OT_FMA(OT_FMA(OT_FMA(0.5f*v25, v26, 0.5f), v27, 0.5f), v28, 0.5f);

    const V v30 = v15 * z[3];

    const V v31 = OT_FMA(0.5f*v18, v17, 0.5f) + v30;

    const V v32 = y[0] * z[0];
    const V v33 = y[1] * z[2];
    const V v34 = z[1] * y[2];

    const V v35 = OT_FMA(OT_FMA(v32, v33, 0.5f), v34, 0.5f);

    const V v36 = y[0] * z[1];
    const V v37 = z[0] * y[1];
    const V v38 = y[1] * z[3];
    const V v39 = z[1] * y[3];

    const V v40 = OT_FMA(OT_FMA(OT_FMA(0.5f*v36, v37, 0.5f), v38, 0.5f), v39, 0.5f);

    const V v41 = y[2] * z[0];
    const V v42 = z[2] * y[0];
    const V v43 = y[3] * z[2];
    const V v44 = z[3] * y[2];

    const V v45 = OT_FMA(OT_FMA(OT_FMA(0.5f*v41, v42, 0.5f), v43, 0.5f), v44, 0.5f);

    const V v46 = y[3] * z[3];

    const V v47 = OT_FMA(0.5f*v34, v33, 0.5f) + v46;

    const V v48 = x[0] * v35;
    const V v49 = x[1] * v45;
    const V v50 = v40 * x[2];

    const V v51 = OT_FMA(OT_FMA(v48, v49, 0.5f), v50, 0.5f);

    const V v52 = x[0] * v40;
    const V v53 = v35 * x[1];
    const V v54 = x[1] * v47;
    const V v55 = v40 * x[3];

    const V v56 = OT_FMA(OT_FMA(OT_FMA(0.5f*v52, v53, 0.5f), v54, 0.5f), v55, 0.5f);

    const V v57 = x[2] * v35;
    const V v58 = v45 * x[0];
    const V v59 = x[3] * v45;
    const V v60 = v47 * x[2];

    const V v61 = OT_FMA(OT_FMA(OT_FMA(0.5f*v57, v58, 0.5f), v59, 0.5f), v60, 0.5f);

    const V v62 = x[3] * v47;

    const V v63 = OT_FMA(0.5f*v50, v49, 0.5f) + v62;
    out[0] = v19 - v51;
    out[1] = v24 - v56;
    out[2] = v29 - v61;
    out[3] = v31 - v63;
