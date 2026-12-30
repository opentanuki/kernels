/* Generated from circuit C012539,
 * hermitian-rank-three-jordan-triple-product-102-products-m1.txt by
 * tools/circuit_body.py: 102 products and 72 linear gates, of which 45 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y, z and output out. */
    const V v0 = x[0] * y[0];
    const V v1 = v0 * z[0];
    const V v2 = x[0] * y[3];
    const V v3 = v2 * z[3];
    const V v4 = x[0] * y[4];
    const V v5 = v4 * z[4];
    const V v6 = x[3] * y[1];
    const V v7 = v6 * z[3];
    const V v8 = x[3] * y[3];
    const V v9 = v8 * z[0];
    const V v10 = x[3] * y[5];
    const V v11 = v10 * z[4];
    const V v12 = x[4] * y[2];
    const V v13 = v12 * z[4];
    const V v14 = x[4] * y[4];
    const V v15 = v14 * z[0];
    const V v16 = x[4] * y[5];
    const V v17 = v16 * z[3];

    out[0] = v1 + v3 + v5 + v7 + v9 + v11 + v13 + v15 + v17;

    const V v19 = x[1] * y[1];
    const V v20 = v19 * z[1];
    const V v21 = x[1] * y[3];
    const V v22 = v21 * z[3];
    const V v23 = x[1] * y[5];
    const V v24 = v23 * z[5];
    const V v25 = x[3] * y[0];
    const V v26 = v25 * z[3];
    const V v27 = v8 * z[1];
    const V v28 = x[3] * y[4];
    const V v29 = v28 * z[5];
    const V v30 = x[5] * y[2];
    const V v31 = v30 * z[5];
    const V v32 = x[5] * y[4];
    const V v33 = v32 * z[3];
    const V v34 = x[5] * y[5];
    const V v35 = v34 * z[1];

    out[1] = v20 + v22 + v24 + v26 + v27 + v29 + v31 + v33 + v35;

    const V v37 = x[2] * y[2];
    const V v38 = v37 * z[2];
    const V v39 = x[2] * y[4];
    const V v40 = v39 * z[4];
    const V v41 = x[2] * y[5];
    const V v42 = v41 * z[5];
    const V v43 = x[4] * y[0];
    const V v44 = v43 * z[4];
    const V v45 = x[4] * y[3];
    const V v46 = v45 * z[5];
    const V v47 = v14 * z[2];
    const V v48 = x[5] * y[1];
    const V v49 = v48 * z[5];
    const V v50 = x[5] * y[3];
    const V v51 = v50 * z[4];
    const V v52 = v34 * z[2];

    out[2] = v38 + v40 + v42 + v44 + v46 + v47 + v49 + v51 + v52;

    const V v54 = v0 * z[3];
    const V v55 = v2 * z[1];
    const V v56 = v4 * z[5];
    const V v57 = v19 * z[3];
    const V v58 = v21 * z[0];
    const V v59 = v23 * z[4];
    const V v60 = v25 * z[0];
    const V v61 = v6 * z[1];
    const V v62 = v8 * z[3];
    const V v63 = v28 * z[4];
    const V v64 = v10 * z[5];
    const V v65 = v12 * z[5];
    const V v66 = v14 * z[3];
    const V v67 = v16 * z[1];
    const V v68 = v30 * z[4];
    const V v69 = v32 * z[0];
    const V v70 = v34 * z[3];

    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*v54, v55, 0.5f), v56, 0.5f), v57, 0.5f), v58, 0.5f), v59, 0.5f), v60, 0.5f), v61, 0.5f) + v62, v63, 0.5f), v64, 0.5f), v65, 0.5f), v66, 0.5f), v67, 0.5f), v68, 0.5f), v69, 0.5f), v70, 0.5f);

    const V v72 = v0 * z[4];
    const V v73 = v2 * z[5];
    const V v74 = v4 * z[2];
    const V v75 = v37 * z[4];
    const V v76 = v39 * z[0];
    const V v77 = v41 * z[3];
    const V v78 = v6 * z[5];
    const V v79 = v8 * z[4];
    const V v80 = v10 * z[2];
    const V v81 = v43 * z[0];
    const V v82 = v12 * z[2];
    const V v83 = v45 * z[3];
    const V v84 = v14 * z[4];
    const V v85 = v16 * z[5];
    const V v86 = v48 * z[3];
    const V v87 = v50 * z[0];
    const V v88 = v34 * z[4];

    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*v72, v73, 0.5f), v74, 0.5f), v75, 0.5f), v76, 0.5f), v77, 0.5f), v78, 0.5f), v79, 0.5f), v80, 0.5f), v81, 0.5f), v82, 0.5f), v83, 0.5f) + v84, v85, 0.5f), v86, 0.5f), v87, 0.5f), v88, 0.5f);

    const V v90 = v19 * z[5];
    const V v91 = v21 * z[4];
    const V v92 = v23 * z[2];
    const V v93 = v37 * z[5];
    const V v94 = v39 * z[3];
    const V v95 = v41 * z[1];
    const V v96 = v25 * z[4];
    const V v97 = v8 * z[5];
    const V v98 = v28 * z[2];
    const V v99 = v43 * z[3];
    const V v100 = v45 * z[1];
    const V v101 = v14 * z[5];
    const V v102 = v48 * z[1];
    const V v103 = v30 * z[2];
    const V v104 = v50 * z[3];
    const V v105 = v32 * z[4];
    const V v106 = v34 * z[5];

    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*v90, v91, 0.5f), v92, 0.5f), v93, 0.5f), v94, 0.5f), v95, 0.5f), v96, 0.5f), v97, 0.5f), v98, 0.5f), v99, 0.5f), v100, 0.5f), v101, 0.5f), v102, 0.5f), v103, 0.5f), v104, 0.5f), v105, 0.5f) + v106;
