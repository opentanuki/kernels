/* Generated from circuit C003613,
 * projective-geometric-algebra-inner-product-59-products.txt by
 * tools/circuit_body.py: 59 products and 182 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V amix0 = x[0] + x[6];
    const V amix1 = x[10] - x[0];
    const V amix2 = x[0] + x[12];
    const V amix3 = x[0] + x[14];
    const V amix4 = x[14] - x[4];
    const V amix5 = x[14] - x[8];
    const V amix6 = x[14] - x[12];
    const V amix7 = x[14] + x[2];
    const V amix8 = amix7 - amix1;
    const V amix9 = amix7 - amix2;
    const V amix10 = x[12] + x[8];
    const V amix11 = amix10 + amix3;
    const V amix12 = x[12] - x[10];
    const V amix13 = amix5 - amix12;
    const V amix14 = x[4] - x[2];
    const V amix15 = amix12 - amix14;
    const V amix16 = amix0 + amix14;
    const V amix17 = amix16 + amix9;
    const V amix18 = amix13 + amix16;
    const V amix19 = amix10 - x[6];
    const V amix20 = x[2] + amix19;
    const V bmix0 = y[0] + y[6];
    const V bmix1 = y[10] - y[0];
    const V bmix2 = y[0] + y[14];
    const V bmix3 = y[14] + y[2];
    const V bmix4 = y[14] - y[4];
    const V bmix5 = y[14] - y[8];
    const V bmix6 = bmix0 + bmix3;
    const V bmix7 = y[4] + bmix2;
    const V bmix8 = bmix7 - y[6];
    const V bmix9 = y[12] + bmix7;
    const V bmix10 = y[8] + bmix2;
    const V bmix11 = y[10] + bmix10;
    const V bmix12 = y[12] + bmix6;
    const V bmix13 = bmix12 - y[6];
    const V bmix14 = bmix12 - bmix10;
    const V bmix15 = bmix4 - bmix1;
    const V bmix16 = bmix13 - bmix15;
    const V bmix17 = bmix15 - bmix14;
    const V bmix18 = bmix3 - bmix16;
    const V bmix19 = OT_FMA(-bmix17, bmix18, 2);

    const V d0 = x[0] * y[0];
    const V d14 = x[14] * y[14];
    const V sprod2 = amix6 * bmix19;
    const V sprod3 = amix15 * bmix9;
    const V sprod4 = amix2 * bmix13;
    const V sprod5 = amix9 * bmix3;
    const V sprod6 = amix20 * bmix6;
    const V sprod7 = amix0 * bmix0;
    const V d10 = x[10] * y[10];
    const V sprod9 = amix8 * bmix16;
    const V d8 = x[8] * y[8];
    const V sprod11 = amix3 * bmix17;
    const V sprod12 = amix4 * bmix4;
    const V sprod13 = amix5 * bmix5;
    const V sprod14 = amix17 * bmix8;
    const V sprod15 = amix18 * bmix2;
    const V d2 = x[2] * y[2];
    const V sprod17 = amix13 * bmix11;
    const V sprod18 = amix3 * bmix2;
    const V d12 = x[12] * y[12];
    const V sprod20 = amix1 * bmix1;
    const V sprod21 = amix11 * bmix14;
    const V d6 = x[6] * y[6];
    const V d4 = x[4] * y[4];

    const V corr0 = d0 + d14;
    const V corr1 = d14 - d0;
    const V corr2 = d2 - d12;
    const V corr3 = corr2 + d8;
    const V corr4 = corr3 + d4;
    const V corr5 = d6 - d10;
    const V corr6 = corr5 - sprod11;
    const V corr7 = corr6 + sprod15;
    const V corr8 = corr1 + d4;
    const V corr9 = corr0 + corr4;
    const V o0b12 = d10 + d6;
    const V o0b14 = corr1 + o0b12;
    out[0] = corr4 - o0b14;
    const V o2b34 = corr5 - corr8;
    const V o2b68 = sprod14 - sprod15;
    const V o2b129 = corr3 - sprod5;
    const V o2b145 = o2b129 + sprod2;
    const V o2b153 = o2b145 + sprod17;
    const V o2b221 = o2b153 + o2b68;
    out[2] = o2b221 + o2b34;
    const V o4b18 = sprod12 - corr9;
    const V o4b22 = o4b18 + sprod20;
    const V o4b40 = sprod6 - sprod21;
    const V o4b41 = corr7 + o4b40;
    out[4] = o4b22 + o4b41;
    const V o6b18 = d8 - sprod13;
    const V o6b12 = sprod7 - d6;
    const V o6b13 = corr1 + o6b12;
    out[6] = o6b13 + o6b18;
    const V o8b12 = sprod9 - corr7;
    const V o8b44 = o8b12 - sprod3;
    const V o8b17 = sprod13 - corr9;
    const V o8b19 = o8b17 + sprod7;
    out[8] = o8b19 + o8b44;
    const V o10b6 = sprod12 - corr8;
    const V o10b9 = d10 - sprod20;
    out[10] = o10b6 + o10b9;
    const V o12b24 = d12 + d2;
    const V o12b28 = corr0 + o12b24;
    const V o12b30 = sprod5 - o12b28;
    out[12] = o12b30 + sprod4;
    out[14] = sprod18 - corr0;

    const V d15 = x[15] * y[15];
    const V d13 = x[13] * y[13];
    const V d11 = x[11] * y[11];
    const V d9 = x[9] * y[9];
    const V d7 = x[7] * y[7];
    const V d5 = x[5] * y[5];
    const V d3 = x[3] * y[3];

    const V k0 = d0 + d15;
    const V k1 = d2 - d13;
    const V k2 = d4 - d11;
    const V k3 = d6 + d9;
    const V k4 = d8 - d7;
    const V k5 = d10 + d5;
    const V k6 = d12 + d3;
    const V z1 = k0 - k1;
    const V z2 = k0 - k2;
    const V z4 = k0 - k4;
    const V g3 = k1 + k3;
    const V z3 = z2 + g3;
    const V g5 = k4 + k5;
    const V z5 = z1 + g5;
    const V g6 = k4 + k6;
    const V z6 = z2 + g6;
    const V odd1 = corr0 - k5;
    const V z7 = z6 - g3 - odd1;

    const V b0a = x[0] * y[1];
    const V b0b = x[1] * y[0];

    const V u1 = x[0] - x[3];
    const V v1 = y[3] - y[0];

    const V p1 = u1 * v1;

    const V u3 = x[0] - x[5];
    const V v3 = y[5] - y[0];

    const V p3 = u3 * v3;

    const V u5 = x[0] - x[7];
    const V v5 = y[7] - y[0];

    const V p5 = u5 * v5;

    const V u7 = x[0] - x[9];
    const V v7 = y[9] - y[0];

    const V p7 = u7 * v7;

    const V u9 = x[0] - x[11];
    const V v9 = y[11] - y[0];

    const V p9 = u9 * v9;

    const V u11 = x[0] - x[13];
    const V v11 = y[13] - y[0];

    const V p11 = u11 * v11;

    const V u13 = x[0] - x[15];
    const V v13 = y[15] - y[0];

    const V p13 = u13 * v13;

    const V u14 = x[2] + x[3];
    const V v14 = y[3] - y[2];

    const V p14 = u14 * v14;

    const V u16 = x[2] - x[7];
    const V v16 = y[7] - y[2];

    const V p16 = u16 * v16;

    const V u18 = x[2] + x[11];
    const V v18 = y[11] + y[2];

    const V p18 = u18 * v18;

    const V u20 = x[2] + x[15];
    const V v20 = y[15] - y[2];

    const V p20 = u20 * v20;

    const V u21 = x[4] + x[5];
    const V v21 = y[5] - y[4];

    const V p21 = u21 * v21;

    const V u23 = x[4] + x[7];
    const V v23 = y[7] + y[4];

    const V p23 = u23 * v23;

    const V u25 = x[4] - x[13];
    const V v25 = y[13] - y[4];

    const V p25 = u25 * v25;

    const V u27 = x[4] - x[15];
    const V v27 = y[15] + y[4];

    const V p27 = u27 * v27;

    const V u28 = x[6] - x[7];
    const V v28 = y[7] - y[6];

    const V p28 = u28 * v28;

    const V u30 = x[6] + x[15];
    const V v30 = y[15] + y[6];

    const V p30 = u30 * v30;

    const V u31 = x[8] - x[9];
    const V v31 = y[9] + y[8];

    const V p31 = u31 * v31;

    const V u33 = x[8] - x[11];
    const V v33 = y[11] - y[8];

    const V p33 = u33 * v33;

    const V u35 = x[8] - x[13];
    const V v35 = y[13] - y[8];

    const V p35 = u35 * v35;

    const V u37 = x[8] + x[15];
    const V v37 = y[15] - y[8];

    const V p37 = u37 * v37;

    const V u38 = x[10] + x[11];
    const V v38 = y[11] + y[10];

    const V p38 = u38 * v38;

    const V u40 = x[10] - x[15];
    const V v40 = y[15] - y[10];

    const V p40 = u40 * v40;

    const V u41 = x[12] + x[13];
    const V v41 = y[13] + y[12];

    const V p41 = u41 * v41;

    const V u43 = x[12] + x[15];
    const V v43 = y[15] + y[12];

    const V p43 = u43 * v43;

    const V u44 = x[14] - x[15];
    const V v44 = y[15] + y[14];

    const V p44 = u44 * v44;

    const V o1b768 = p38 + p41;
    const V o1b6 = b0a + b0b;
    const V o1b134 = o1b6 - p31;
    const V o1b902 = o1b134 - o1b768;
    const V o1b96 = p21 + p28;
    const V o1b24 = p44 - p14;
    const V o1b25 = o1b24 + z7;
    const V o1b121 = o1b25 - o1b96;
    out[1] = o1b121 + o1b902;
    const V o3b24 = p33 - p43;
    const V o3b6 = p1 + p23;
    const V o3b7 = o3b6 + z6;
    out[3] = o3b24 + o3b7;
    const V o5b24 = p40 - p16;
    const V o5b6 = p3 + p35;
    const V o5b7 = o5b6 + z5;
    out[5] = o5b24 + o5b7;
    const V o7b3 = p5 + z4;
    out[7] = o7b3 - p37;
    const V o9b24 = p25 + p30;
    const V o9b6 = p7 - p18;
    const V o9b7 = o9b6 + z3;
    out[9] = o9b7 - o9b24;
    const V o11b3 = p9 + z2;
    out[11] = o11b3 + p27;
    const V o13b3 = p11 + z1;
    out[13] = o13b3 - p20;
    out[15] = k0 + p13;
