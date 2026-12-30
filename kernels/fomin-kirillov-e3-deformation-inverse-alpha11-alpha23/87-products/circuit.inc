/* Generated from circuit C012482,
 * fomin-kirillov-e3-deformation-inverse-87-products-alpha11-alpha23.txt by
 * tools/circuit_body.py: 87 products and 90 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), 12 divisions, with 0 separate scalings and
 * 7 negations. Inputs x and output out. */
    const V s = x[0] + x[3];
    const V t = x[1] + x[2];
    const V p = s + t;
    const V q = s - t;

    const V D = p * q;
    const V Ds = D * D;
    const V Dc = Ds * D;

    const V m0 = OT_FMA(x[0], x[3], 2);
    const V m1 = -x[1];
    const V m2 = -x[2];
    const V m3 = -x[3];

    const V m4 = x[4] * m0;
    const V m5 = x[5] * m1;

    const V m6 = OT_FMA(x[3], x[5], 2) + x[6];

    const V m7 = m6 * m2;

    const V m8 = x[1] - x[7];

    const V m9 = m8 * m3;

    const V m10 = m4 + m5 + m7 + m9;

    const V m11 = x[5] * m0;
    const V m12 = x[4] * m1;
    const V m13 = m8 * m2;
    const V m14 = m6 * m3;

    const V m15 = m11 + m12 + m13 + m14;

    const V m16 = x[6] * m0;
    const V m17 = x[7] * m1;

    const V m18 = OT_FMA(x[1] - x[4], x[7], -2);

    const V m19 = m18 * m2;

    const V m20 = x[3] + x[5];

    const V m21 = m20 * m3;

    const V m22 = m16 + m17 - m19 - m21;

    const V m23 = x[7] * m0;
    const V m24 = x[6] * m1;
    const V m25 = m20 * m2;
    const V m26 = m18 * m3;

    const V m27 = m23 + m24 - m25 - m26;

    const V m28 = x[0] * m10;
    const V m29 = x[1] * m15;
    const V m30 = x[2] * m22;
    const V m31 = x[3] * m27;

    const V m32 = m29 - m28 - m30 + m31;

    const V m33 = x[1] * m10;
    const V m34 = x[0] * m15;
    const V m35 = x[3] * m22;
    const V m36 = x[2] * m27;

    const V m37 = m33 - m34 + m35 - m36;
    const V m38 = OT_FMA(x[2], x[1], 2);

    const V m39 = m38 * m10;
    const V m40 = x[3] * m15;

    const V m41 = OT_FMA(x[0], x[3], 2);

    const V m42 = m41 * m22;
    const V m43 = x[1] * m27;

    const V m44 = -m39 - m40 - m42 - m43;

    const V m45 = x[3] * m10;
    const V m46 = m38 * m15;
    const V m47 = x[1] * m22;
    const V m48 = m41 * m27;

    const V m49 = -m45 - m46 - m47 - m48;

    const V m50 = x[8] * m0;
    const V m51 = x[9] * m1;

    const V m52 = OT_FMA(x[1] + x[7], x[9], 2) + x[10];

    const V m53 = m52 * m2;

    const V m54 = x[3] + x[5] - x[11];

    const V m55 = m54 * m3;

    const V m56 = m50 + m51 + m53 + m55;

    const V m57 = x[9] * m0;
    const V m58 = x[8] * m1;
    const V m59 = m54 * m2;
    const V m60 = m52 * m3;

    const V m61 = m57 + m58 + m59 + m60;

    const V m62 = x[10] * m0;
    const V m63 = x[11] * m1;

    const V m64 = OT_FMA(x[5] - x[8], x[11], -2);

    const V m65 = m64 * m2;

    const V m66 = x[7] + x[9];

    const V m67 = m66 * m3;

    const V m68 = m62 + m63 - m65 - m67;

    const V m69 = x[11] * m0;
    const V m70 = x[10] * m1;
    const V m71 = m66 * m2;
    const V m72 = m64 * m3;

    const V m73 = m69 + m70 - m71 - m72;
    const V m74 = OT_FMA(x[1] + x[2] + x[4], x[7], 2);

    const V m75 = m74 * m32;
    const V m76 = m20 * m37;
    const V m77 = x[6] * m44;

    const V m78 = x[1] + x[7];

    const V m79 = m78 * m49;

    const V m80 = m75 + m76 - m77 + m79;

    const V m81 = m20 * m32;
    const V m82 = m74 * m37;
    const V m83 = m78 * m44;
    const V m84 = x[6] * m49;

    const V m85 = m81 + m82 + m83 - m84;

    const V m86 = m6 * m32;
    const V m87 = x[7] * m37;

    const V m88 = x[2] + x[4];

    const V m89 = m88 * m44;
    const V m90 = x[5] * m49;

    const V m91 = -m86 - m87 + m89 - m90;

    const V m92 = x[7] * m32;
    const V m93 = m6 * m37;
    const V m94 = x[5] * m44;
    const V m95 = m88 * m49;

    const V m96 = -m92 - m93 - m94 + m95;

    const V m97 = m56 * D;

    const V m98 = m97 + m80;

    const V m99 = m61 * D;

    const V m100 = m99 + m85;

    const V m101 = m68 * D;

    const V m102 = m101 + m91;

    const V m103 = m73 * D;

    const V m104 = m103 + m96;

    const V m105 = m41 * m98;
    const V m106 = x[1] * m100;
    const V m107 = m38 * m102;
    const V m108 = x[3] * m104;

    const V m109 = m106 - m105 + m107 - m108;

    const V m110 = x[1] * m98;
    const V m111 = m41 * m100;
    const V m112 = x[3] * m102;
    const V m113 = m38 * m104;

    const V m114 = m110 - m111 - m112 + m113;

    const V m115 = x[2] * m98;
    const V m116 = x[3] * m100;
    const V m117 = x[0] * m102;
    const V m118 = x[1] * m104;

    const V m119 = m115 + m116 - m117 - m118;

    const V m120 = x[3] * m98;
    const V m121 = x[2] * m100;
    const V m122 = x[1] * m102;
    const V m123 = x[0] * m104;

    const V m124 = m120 + m121 - m122 - m123;
    out[0] = m0 / D;
    out[1] = m1 / D;
    out[2] = m2 / D;
    out[3] = m3 / D;
    out[4] = m32 / Ds;
    out[5] = m37 / Ds;
    out[6] = m44 / Ds;
    out[7] = m49 / Ds;
    out[8] = m109 / Dc;
    out[9] = m114 / Dc;
    out[10] = m119 / Dc;
    out[11] = m124 / Dc;
