/* Generated from circuit C012571,
 * hermitian-rank-three-jordan-associator-126-products-m1.txt by
 * tools/circuit_body.py: 126 products and 102 linear gates, of which 102 are
 * weighted gates OT_FMA(v, u, w), with 78 separate scalings and 0 negations.
 * Inputs x, y, z and output out. */
    const V v0 = x[0] * y[3];
    const V v1 = v0 * z[3];
    const V v2 = x[0] * y[4];
    const V v3 = v2 * z[4];
    const V v4 = x[1] * y[3];
    const V v5 = v4 * z[3];
    const V v6 = x[2] * y[4];
    const V v7 = v6 * z[4];
    const V v8 = x[3] * y[3];
    const V v9 = v8 * z[0];
    const V v10 = v8 * z[1];
    const V v11 = x[3] * y[4];
    const V v12 = v11 * z[5];
    const V v13 = x[4] * y[3];
    const V v14 = v13 * z[5];
    const V v15 = x[4] * y[4];
    const V v16 = v15 * z[0];
    const V v17 = v15 * z[2];
    const V v18 = x[5] * y[3];
    const V v19 = v18 * z[4];
    const V v20 = x[5] * y[4];
    const V v21 = v20 * z[3];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-0.5f*v1, v3, -0.5f), v5, 0.5f), v7, 0.5f), v9, 0.5f), v10, -0.5f), v12, -0.5f), v14, -0.5f), v16, 0.5f), v17, -0.5f), v19, 0.5f), v21, 0.5f);

    const V v23 = x[1] * y[5];
    const V v24 = v23 * z[5];
    const V v25 = x[2] * y[5];
    const V v26 = v25 * z[5];
    const V v27 = x[3] * y[5];
    const V v28 = v27 * z[4];
    const V v29 = x[4] * y[5];
    const V v30 = v29 * z[3];
    const V v31 = x[5] * y[5];
    const V v32 = v31 * z[1];
    const V v33 = v31 * z[2];

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*v1, v5, -0.5f), v24, -0.5f), v26, 0.5f), v9, -0.5f), v10, 0.5f), v28, -0.5f), v14, 0.5f), v30, 0.5f), v19, -0.5f), v32, 0.5f), v33, -0.5f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*v3, v24, 0.5f), v7, -0.5f), v26, -0.5f), v12, 0.5f), v28, 0.5f), v16, -0.5f), v17, 0.5f), v30, -0.5f), v21, -0.5f), v32, -0.5f), v33, 0.5f);

    const V v36 = x[0] * y[0];
    const V v37 = v36 * z[3];

    const V v38 = 0.5f*v37;

    const V v39 = x[0] * y[1];
    const V v40 = v39 * z[3];

    const V v41 = 0.5f*v40;

    const V v42 = x[0] * y[5];
    const V v43 = v42 * z[4];

    const V v44 = 0.5f*v43;

    const V v45 = x[1] * y[0];
    const V v46 = v45 * z[3];

    const V v47 = 0.5f*v46;

    const V v48 = x[1] * y[1];
    const V v49 = v48 * z[3];

    const V v50 = 0.5f*v49;

    const V v51 = x[1] * y[4];
    const V v52 = v51 * z[5];

    const V v53 = 0.5f*v52;

    const V v54 = v6 * z[5];

    const V v55 = 0.5f*v54;

    const V v56 = v25 * z[4];

    const V v57 = 0.5f*v56;

    const V v58 = x[3] * y[0];
    const V v59 = v58 * z[0];

    const V v60 = 0.5f*v59;

    const V v61 = v58 * z[1];

    const V v62 = 0.5f*v61;

    const V v63 = x[3] * y[1];
    const V v64 = v63 * z[0];

    const V v65 = 0.5f*v64;

    const V v66 = v63 * z[1];

    const V v67 = 0.5f*v66;

    const V v68 = v11 * z[4];

    const V v69 = 0.5f*v68;

    const V v70 = v27 * z[5];

    const V v71 = 0.5f*v70;

    const V v72 = x[4] * y[0];
    const V v73 = v72 * z[5];

    const V v74 = 0.5f*v73;

    const V v75 = x[4] * y[1];
    const V v76 = v75 * z[5];

    const V v77 = 0.5f*v76;

    const V v78 = v15 * z[3];

    const V v79 = 0.5f*v78;

    const V v80 = v29 * z[0];

    const V v81 = 0.5f*v80;

    const V v82 = v29 * z[2];

    const V v83 = 0.5f*v82;

    const V v84 = x[5] * y[0];
    const V v85 = v84 * z[4];

    const V v86 = 0.5f*v85;

    const V v87 = x[5] * y[1];
    const V v88 = v87 * z[4];

    const V v89 = 0.5f*v88;

    const V v90 = v20 * z[1];

    const V v91 = 0.5f*v90;

    const V v92 = v20 * z[2];

    const V v93 = 0.5f*v92;

    const V v94 = v31 * z[3];

    const V v95 = 0.5f*v94;
    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*v38, v41, -0.5f), v44, -0.5f), v47, -0.5f), v50, 0.5f), v53, -0.5f), v55, 0.5f), v57, 0.5f), v60, -0.5f), v62, 0.5f), v65, 0.5f), v67, -0.5f), v69, -0.5f), v71, -0.5f), v74, 0.5f), v77, -0.5f), v79, 0.5f), v81, 0.5f), v83, -0.5f), v86, -0.5f), v89, 0.5f), v91, 0.5f), v93, -0.5f), v95, 0.5f);

    const V v97 = v36 * z[4];

    const V v98 = 0.5f*v97;

    const V v99 = x[0] * y[2];
    const V v100 = v99 * z[4];

    const V v101 = 0.5f*v100;

    const V v102 = v42 * z[3];

    const V v103 = 0.5f*v102;

    const V v104 = v4 * z[5];

    const V v105 = 0.5f*v104;

    const V v106 = v23 * z[3];

    const V v107 = 0.5f*v106;

    const V v108 = x[2] * y[0];
    const V v109 = v108 * z[4];

    const V v110 = 0.5f*v109;

    const V v111 = x[2] * y[2];
    const V v112 = v111 * z[4];

    const V v113 = 0.5f*v112;

    const V v114 = x[2] * y[3];
    const V v115 = v114 * z[5];

    const V v116 = 0.5f*v115;

    const V v117 = v58 * z[5];

    const V v118 = 0.5f*v117;

    const V v119 = x[3] * y[2];
    const V v120 = v119 * z[5];

    const V v121 = 0.5f*v120;

    const V v122 = v8 * z[4];

    const V v123 = 0.5f*v122;

    const V v124 = v27 * z[0];

    const V v125 = 0.5f*v124;

    const V v126 = v27 * z[1];

    const V v127 = 0.5f*v126;

    const V v128 = v72 * z[0];

    const V v129 = 0.5f*v128;

    const V v130 = v72 * z[2];

    const V v131 = 0.5f*v130;

    const V v132 = x[4] * y[2];
    const V v133 = v132 * z[0];

    const V v134 = 0.5f*v133;

    const V v135 = v132 * z[2];

    const V v136 = 0.5f*v135;

    const V v137 = v13 * z[3];

    const V v138 = 0.5f*v137;

    const V v139 = v29 * z[5];

    const V v140 = 0.5f*v139;

    const V v141 = v84 * z[3];

    const V v142 = 0.5f*v141;

    const V v143 = x[5] * y[2];
    const V v144 = v143 * z[3];

    const V v145 = 0.5f*v144;

    const V v146 = v18 * z[1];

    const V v147 = 0.5f*v146;

    const V v148 = v18 * z[2];

    const V v149 = 0.5f*v148;

    const V v150 = v31 * z[4];

    const V v151 = 0.5f*v150;
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*v98, v101, -0.5f), v103, -0.5f), v105, 0.5f), v107, 0.5f), v110, -0.5f), v113, 0.5f), v116, -0.5f), v118, 0.5f), v121, -0.5f), v123, 0.5f), v125, 0.5f), v127, -0.5f), v129, -0.5f), v131, 0.5f), v134, 0.5f), v136, -0.5f), v138, -0.5f), v140, -0.5f), v142, -0.5f), v145, 0.5f), v147, -0.5f), v149, 0.5f), v151, 0.5f);

    const V v153 = v0 * z[4];

    const V v154 = 0.5f*v153;

    const V v155 = v2 * z[3];

    const V v156 = 0.5f*v155;

    const V v157 = v48 * z[5];

    const V v158 = 0.5f*v157;

    const V v159 = x[1] * y[2];
    const V v160 = v159 * z[5];

    const V v161 = 0.5f*v160;

    const V v162 = v51 * z[3];

    const V v163 = 0.5f*v162;

    const V v164 = x[2] * y[1];
    const V v165 = v164 * z[5];

    const V v166 = 0.5f*v165;

    const V v167 = v111 * z[5];

    const V v168 = 0.5f*v167;

    const V v169 = v114 * z[4];

    const V v170 = 0.5f*v169;

    const V v171 = v63 * z[4];

    const V v172 = 0.5f*v171;

    const V v173 = v119 * z[4];

    const V v174 = 0.5f*v173;

    const V v175 = v8 * z[5];

    const V v176 = 0.5f*v175;

    const V v177 = v11 * z[0];

    const V v178 = 0.5f*v177;

    const V v179 = v11 * z[1];

    const V v180 = 0.5f*v179;

    const V v181 = v75 * z[3];

    const V v182 = 0.5f*v181;

    const V v183 = v132 * z[3];

    const V v184 = 0.5f*v183;

    const V v185 = v13 * z[0];

    const V v186 = 0.5f*v185;

    const V v187 = v13 * z[2];

    const V v188 = 0.5f*v187;

    const V v189 = v15 * z[5];

    const V v190 = 0.5f*v189;

    const V v191 = v87 * z[1];

    const V v192 = 0.5f*v191;

    const V v193 = v87 * z[2];

    const V v194 = 0.5f*v193;

    const V v195 = v143 * z[1];

    const V v196 = 0.5f*v195;

    const V v197 = v143 * z[2];

    const V v198 = 0.5f*v197;

    const V v199 = v18 * z[3];

    const V v200 = 0.5f*v199;

    const V v201 = v20 * z[4];

    const V v202 = 0.5f*v201;
    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*v154, v156, 0.5f), v158, 0.5f), v161, -0.5f), v163, -0.5f), v166, -0.5f), v168, 0.5f), v170, -0.5f), v172, 0.5f), v174, -0.5f), v176, 0.5f), v178, -0.5f), v180, 0.5f), v182, -0.5f), v184, 0.5f), v186, -0.5f), v188, 0.5f), v190, 0.5f), v192, -0.5f), v194, 0.5f), v196, 0.5f), v198, -0.5f), v200, -0.5f), v202, -0.5f);
