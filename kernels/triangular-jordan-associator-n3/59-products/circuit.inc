/* Generated from circuit C012110,
 * triangular-jordan-associator-59-products-n3.txt by tools/circuit_body.py:
 * 59 products and 35 linear gates, of which 33 are weighted gates OT_FMA(v,
 * u, w), with 39 separate scalings and 0 negations. Inputs x, y, z and
 * output out. */
    out[0] = x[0] - x[0];

    const V m2 = x[0] * y[0];
    const V m3 = m2 * z[1];

    const V m4 = 0.5f*m3;

    const V m5 = x[0] * y[3];
    const V m6 = m5 * z[1];

    const V m7 = 0.5f*m6;

    const V m8 = x[1] * y[0];
    const V m9 = m8 * z[0];

    const V m10 = 0.5f*m9;

    const V m11 = m8 * z[3];

    const V m12 = 0.5f*m11;

    const V m13 = x[1] * y[3];
    const V m14 = m13 * z[0];

    const V m15 = 0.5f*m14;

    const V m16 = m13 * z[3];

    const V m17 = 0.5f*m16;

    const V m18 = x[3] * y[0];
    const V m19 = m18 * z[1];

    const V m20 = 0.5f*m19;

    const V m21 = x[3] * y[3];
    const V m22 = m21 * z[1];

    const V m23 = 0.5f*m22;
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*m12, m15, 0.5f), m23, 0.5f), m4, 0.5f), m10, -0.5f), m17, -0.5f), m20, -0.5f), m7, -0.5f);

    const V m25 = m2 * z[2];

    const V m26 = 0.5f*m25;

    const V m27 = x[0] * y[4];
    const V m28 = m27 * z[1];

    const V m29 = 0.5f*m28;

    const V m30 = x[0] * y[5];
    const V m31 = m30 * z[2];

    const V m32 = 0.5f*m31;

    const V m33 = m8 * z[4];

    const V m34 = 0.5f*m33;

    const V m35 = x[1] * y[4];
    const V m36 = m35 * z[0];

    const V m37 = 0.5f*m36;

    const V m38 = m35 * z[3];

    const V m39 = 0.5f*m38;

    const V m40 = x[1] * y[5];
    const V m41 = m40 * z[4];

    const V m42 = 0.5f*m41;

    const V m43 = x[2] * y[0];
    const V m44 = m43 * z[0];

    const V m45 = 0.5f*m44;

    const V m46 = m43 * z[5];

    const V m47 = 0.5f*m46;

    const V m48 = x[2] * y[5];
    const V m49 = m48 * z[0];

    const V m50 = 0.5f*m49;

    const V m51 = m48 * z[5];

    const V m52 = 0.5f*m51;

    const V m53 = x[3] * y[1];
    const V m54 = m53 * z[4];

    const V m55 = 0.5f*m54;

    const V m56 = x[3] * y[4];
    const V m57 = m56 * z[1];

    const V m58 = 0.5f*m57;

    const V m59 = x[4] * y[0];
    const V m60 = m59 * z[1];

    const V m61 = 0.5f*m60;

    const V m62 = x[4] * y[1];
    const V m63 = m62 * z[3];

    const V m64 = 0.5f*m63;

    const V m65 = m62 * z[5];

    const V m66 = 0.5f*m65;

    const V m67 = x[4] * y[5];
    const V m68 = m67 * z[1];

    const V m69 = 0.5f*m68;

    const V m70 = x[5] * y[0];
    const V m71 = m70 * z[2];

    const V m72 = 0.5f*m71;

    const V m73 = x[5] * y[1];
    const V m74 = m73 * z[4];

    const V m75 = 0.5f*m74;

    const V m76 = x[5] * y[5];
    const V m77 = m76 * z[2];

    const V m78 = 0.5f*m77;
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*m26, m34, 0.5f), m37, 0.5f), m47, 0.5f), m50, 0.5f), m55, 0.5f), m58, 0.5f), m66, 0.5f), m69, 0.5f), m78, 0.5f), m29, -0.5f), m32, -0.5f), m39, -0.5f), m42, -0.5f), m45, -0.5f), m52, -0.5f), m61, -0.5f), m64, -0.5f), m72, -0.5f), m75, -0.5f);
    const V m81 = m2 - m2;

    const V m82 = m21 * z[4];

    const V m83 = 0.5f*m82;

    const V m84 = x[3] * y[5];
    const V m85 = m84 * z[4];

    const V m86 = 0.5f*m85;

    const V m87 = x[4] * y[3];
    const V m88 = m87 * z[3];

    const V m89 = 0.5f*m88;

    const V m90 = m87 * z[5];

    const V m91 = 0.5f*m90;

    const V m92 = m67 * z[3];

    const V m93 = 0.5f*m92;

    const V m94 = m67 * z[5];

    const V m95 = 0.5f*m94;

    const V m96 = x[5] * y[3];
    const V m97 = m96 * z[4];

    const V m98 = 0.5f*m97;

    const V m99 = m76 * z[4];

    const V m100 = 0.5f*m99;
    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*m100, m83, 0.5f), m91, 0.5f), m93, 0.5f), m86, -0.5f), m89, -0.5f), m95, -0.5f), m98, -0.5f);
    out[3] = m81;
    out[5] = m81;
