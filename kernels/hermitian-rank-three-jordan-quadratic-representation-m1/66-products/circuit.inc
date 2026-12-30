/* Generated from circuit C012635,
 * hermitian-rank-three-jordan-quadratic-representation-66-products-m1.txt by
 * tools/circuit_body.py: 66 products and 39 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V v0 = x[0] * x[0];
    const V v1 = v0 * y[0];
    const V v2 = x[0] * x[3];
    const V v3 = v2 * y[3];
    const V v4 = x[0] * x[4];
    const V v5 = v4 * y[4];
    const V v6 = x[3] * x[3];
    const V v7 = v6 * y[1];
    const V v8 = x[3] * x[4];
    const V v9 = v8 * y[5];
    const V v10 = x[4] * x[4];
    const V v11 = v10 * y[2];

    out[0] = OT_FMA(OT_FMA(OT_FMA(v1, v3, 2), v5, 2) + v7, v9, 2) + v11;

    const V v13 = x[1] * x[1];
    const V v14 = v13 * y[1];
    const V v15 = x[1] * x[3];
    const V v16 = v15 * y[3];
    const V v17 = x[1] * x[5];
    const V v18 = v17 * y[5];
    const V v19 = v6 * y[0];
    const V v20 = x[3] * x[5];
    const V v21 = v20 * y[4];
    const V v22 = x[5] * x[5];
    const V v23 = v22 * y[2];

    out[1] = OT_FMA(OT_FMA(OT_FMA(v14, v16, 2), v18, 2) + v19, v21, 2) + v23;

    const V v25 = x[2] * x[2];
    const V v26 = v25 * y[2];
    const V v27 = x[2] * x[4];
    const V v28 = v27 * y[4];
    const V v29 = x[2] * x[5];
    const V v30 = v29 * y[5];
    const V v31 = v10 * y[0];
    const V v32 = x[4] * x[5];
    const V v33 = v32 * y[3];
    const V v34 = v22 * y[1];

    out[2] = OT_FMA(OT_FMA(OT_FMA(v26, v28, 2), v30, 2) + v31, v33, 2) + v34;

    const V v36 = x[0] * x[1];
    const V v37 = v36 * y[3];
    const V v38 = v2 * y[0];
    const V v39 = x[0] * x[5];
    const V v40 = v39 * y[4];
    const V v41 = v15 * y[1];
    const V v42 = x[1] * x[4];
    const V v43 = v42 * y[5];
    const V v44 = v6 * y[3];
    const V v45 = v8 * y[4];
    const V v46 = v20 * y[5];
    const V v47 = v32 * y[2];

    out[3] = v37 + v38 + v40 + v41 + v43 + v44 + v45 + v46 + v47;

    const V v49 = x[0] * x[2];
    const V v50 = v49 * y[4];
    const V v51 = v4 * y[0];
    const V v52 = v39 * y[3];
    const V v53 = x[2] * x[3];
    const V v54 = v53 * y[5];
    const V v55 = v27 * y[2];
    const V v56 = v8 * y[3];
    const V v57 = v20 * y[1];
    const V v58 = v10 * y[4];
    const V v59 = v32 * y[5];

    out[4] = v50 + v51 + v52 + v54 + v55 + v56 + v57 + v58 + v59;

    const V v61 = x[1] * x[2];
    const V v62 = v61 * y[5];
    const V v63 = v42 * y[3];
    const V v64 = v17 * y[1];
    const V v65 = v53 * y[4];
    const V v66 = v29 * y[2];
    const V v67 = v8 * y[0];
    const V v68 = v20 * y[3];
    const V v69 = v32 * y[4];
    const V v70 = v22 * y[5];

    out[5] = v62 + v63 + v64 + v65 + v66 + v67 + v68 + v69 + v70;
