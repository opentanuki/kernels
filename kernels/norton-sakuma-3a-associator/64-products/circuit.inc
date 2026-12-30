/* Generated from circuit C012692,
 * norton-sakuma-3a-associator-64-products.txt by tools/circuit_body.py: 64
 * products and 196 linear gates, of which 72 are weighted gates OT_FMA(v, u,
 * w), with 120 separate scalings and 0 negations. Inputs x, y, z and output
 * out. */
    const V wm00 = x[0] * y[0];
    const V wm01 = x[0] * y[1];
    const V wm02 = x[0] * y[2];
    const V wm03 = x[0] * y[3];
    const V wm10 = x[1] * y[0];
    const V wm11 = x[1] * y[1];
    const V wm12 = x[1] * y[2];
    const V wm13 = x[1] * y[3];
    const V wm20 = x[2] * y[0];
    const V wm21 = x[2] * y[1];
    const V wm22 = x[2] * y[2];
    const V wm23 = x[2] * y[3];
    const V wm30 = x[3] * y[0];
    const V wm31 = x[3] * y[1];
    const V wm32 = x[3] * y[2];
    const V wm33 = x[3] * y[3];

    const V m0 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(wm00 + OT_RATIO(2, 9)*wm03 + OT_RATIO(2, 9)*wm30, wm01, 0.0625f), wm02, 0.0625f), wm10, 0.0625f), wm20, 0.0625f), wm12, 0.03125f), wm21, 0.03125f) - OT_RATIO(1, 9)*wm13 - OT_RATIO(1, 9)*wm23 - OT_RATIO(1, 9)*wm31 - OT_RATIO(1, 9)*wm32;
    const V m1 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(wm11 + OT_RATIO(2, 9)*wm13 + OT_RATIO(2, 9)*wm31, wm01, 0.0625f), wm10, 0.0625f), wm12, 0.0625f), wm21, 0.0625f), wm02, 0.03125f), wm20, 0.03125f) - OT_RATIO(1, 9)*wm03 - OT_RATIO(1, 9)*wm23 - OT_RATIO(1, 9)*wm30 - OT_RATIO(1, 9)*wm32;
    const V m2 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(wm22 + OT_RATIO(2, 9)*wm23 + OT_RATIO(2, 9)*wm32, wm02, 0.0625f), wm12, 0.0625f), wm20, 0.0625f), wm21, 0.0625f), wm01, 0.03125f), wm10, 0.03125f) - OT_RATIO(1, 9)*wm03 - OT_RATIO(1, 9)*wm13 - OT_RATIO(1, 9)*wm30 - OT_RATIO(1, 9)*wm31;
    const V m3 = wm33 + 0.15625f*wm03 + 0.15625f*wm13 + 0.15625f*wm23 + 0.15625f*wm30 + 0.15625f*wm31 + 0.15625f*wm32 - 0.06591796875f*wm01 - 0.06591796875f*wm02 - 0.06591796875f*wm10 - 0.06591796875f*wm12 - 0.06591796875f*wm20 - 0.06591796875f*wm21;

    const V wn00 = y[0] * z[0];
    const V wn01 = y[0] * z[1];
    const V wn02 = y[0] * z[2];
    const V wn03 = y[0] * z[3];
    const V wn10 = y[1] * z[0];
    const V wn11 = y[1] * z[1];
    const V wn12 = y[1] * z[2];
    const V wn13 = y[1] * z[3];
    const V wn20 = y[2] * z[0];
    const V wn21 = y[2] * z[1];
    const V wn22 = y[2] * z[2];
    const V wn23 = y[2] * z[3];
    const V wn30 = y[3] * z[0];
    const V wn31 = y[3] * z[1];
    const V wn32 = y[3] * z[2];
    const V wn33 = y[3] * z[3];

    const V n0 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(wn00 + OT_RATIO(2, 9)*wn03 + OT_RATIO(2, 9)*wn30, wn01, 0.0625f), wn02, 0.0625f), wn10, 0.0625f), wn20, 0.0625f), wn12, 0.03125f), wn21, 0.03125f) - OT_RATIO(1, 9)*wn13 - OT_RATIO(1, 9)*wn23 - OT_RATIO(1, 9)*wn31 - OT_RATIO(1, 9)*wn32;
    const V n1 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(wn11 + OT_RATIO(2, 9)*wn13 + OT_RATIO(2, 9)*wn31, wn01, 0.0625f), wn10, 0.0625f), wn12, 0.0625f), wn21, 0.0625f), wn02, 0.03125f), wn20, 0.03125f) - OT_RATIO(1, 9)*wn03 - OT_RATIO(1, 9)*wn23 - OT_RATIO(1, 9)*wn30 - OT_RATIO(1, 9)*wn32;
    const V n2 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(wn22 + OT_RATIO(2, 9)*wn23 + OT_RATIO(2, 9)*wn32, wn02, 0.0625f), wn12, 0.0625f), wn20, 0.0625f), wn21, 0.0625f), wn01, 0.03125f), wn10, 0.03125f) - OT_RATIO(1, 9)*wn03 - OT_RATIO(1, 9)*wn13 - OT_RATIO(1, 9)*wn30 - OT_RATIO(1, 9)*wn31;
    const V n3 = wn33 + 0.15625f*wn03 + 0.15625f*wn13 + 0.15625f*wn23 + 0.15625f*wn30 + 0.15625f*wn31 + 0.15625f*wn32 - 0.06591796875f*wn01 - 0.06591796875f*wn02 - 0.06591796875f*wn10 - 0.06591796875f*wn12 - 0.06591796875f*wn20 - 0.06591796875f*wn21;

    const V ws00 = m0 * z[0];
    const V ws01 = m0 * z[1];
    const V ws02 = m0 * z[2];
    const V ws03 = m0 * z[3];
    const V ws10 = m1 * z[0];
    const V ws11 = m1 * z[1];
    const V ws12 = m1 * z[2];
    const V ws13 = m1 * z[3];
    const V ws20 = m2 * z[0];
    const V ws21 = m2 * z[1];
    const V ws22 = m2 * z[2];
    const V ws23 = m2 * z[3];
    const V ws30 = m3 * z[0];
    const V ws31 = m3 * z[1];
    const V ws32 = m3 * z[2];
    const V ws33 = m3 * z[3];

    const V s0 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(ws00 + OT_RATIO(2, 9)*ws03 + OT_RATIO(2, 9)*ws30, ws01, 0.0625f), ws02, 0.0625f), ws10, 0.0625f), ws20, 0.0625f), ws12, 0.03125f), ws21, 0.03125f) - OT_RATIO(1, 9)*ws13 - OT_RATIO(1, 9)*ws23 - OT_RATIO(1, 9)*ws31 - OT_RATIO(1, 9)*ws32;
    const V s1 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(ws11 + OT_RATIO(2, 9)*ws13 + OT_RATIO(2, 9)*ws31, ws01, 0.0625f), ws10, 0.0625f), ws12, 0.0625f), ws21, 0.0625f), ws02, 0.03125f), ws20, 0.03125f) - OT_RATIO(1, 9)*ws03 - OT_RATIO(1, 9)*ws23 - OT_RATIO(1, 9)*ws30 - OT_RATIO(1, 9)*ws32;
    const V s2 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(ws22 + OT_RATIO(2, 9)*ws23 + OT_RATIO(2, 9)*ws32, ws02, 0.0625f), ws12, 0.0625f), ws20, 0.0625f), ws21, 0.0625f), ws01, 0.03125f), ws10, 0.03125f) - OT_RATIO(1, 9)*ws03 - OT_RATIO(1, 9)*ws13 - OT_RATIO(1, 9)*ws30 - OT_RATIO(1, 9)*ws31;
    const V s3 = ws33 + 0.15625f*ws03 + 0.15625f*ws13 + 0.15625f*ws23 + 0.15625f*ws30 + 0.15625f*ws31 + 0.15625f*ws32 - 0.06591796875f*ws01 - 0.06591796875f*ws02 - 0.06591796875f*ws10 - 0.06591796875f*ws12 - 0.06591796875f*ws20 - 0.06591796875f*ws21;

    const V wt00 = x[0] * n0;
    const V wt01 = x[0] * n1;
    const V wt02 = x[0] * n2;
    const V wt03 = x[0] * n3;
    const V wt10 = x[1] * n0;
    const V wt11 = x[1] * n1;
    const V wt12 = x[1] * n2;
    const V wt13 = x[1] * n3;
    const V wt20 = x[2] * n0;
    const V wt21 = x[2] * n1;
    const V wt22 = x[2] * n2;
    const V wt23 = x[2] * n3;
    const V wt30 = x[3] * n0;
    const V wt31 = x[3] * n1;
    const V wt32 = x[3] * n2;
    const V wt33 = x[3] * n3;

    const V t0 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(wt00 + OT_RATIO(2, 9)*wt03 + OT_RATIO(2, 9)*wt30, wt01, 0.0625f), wt02, 0.0625f), wt10, 0.0625f), wt20, 0.0625f), wt12, 0.03125f), wt21, 0.03125f) - OT_RATIO(1, 9)*wt13 - OT_RATIO(1, 9)*wt23 - OT_RATIO(1, 9)*wt31 - OT_RATIO(1, 9)*wt32;
    const V t1 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(wt11 + OT_RATIO(2, 9)*wt13 + OT_RATIO(2, 9)*wt31, wt01, 0.0625f), wt10, 0.0625f), wt12, 0.0625f), wt21, 0.0625f), wt02, 0.03125f), wt20, 0.03125f) - OT_RATIO(1, 9)*wt03 - OT_RATIO(1, 9)*wt23 - OT_RATIO(1, 9)*wt30 - OT_RATIO(1, 9)*wt32;
    const V t2 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(wt22 + OT_RATIO(2, 9)*wt23 + OT_RATIO(2, 9)*wt32, wt02, 0.0625f), wt12, 0.0625f), wt20, 0.0625f), wt21, 0.0625f), wt01, 0.03125f), wt10, 0.03125f) - OT_RATIO(1, 9)*wt03 - OT_RATIO(1, 9)*wt13 - OT_RATIO(1, 9)*wt30 - OT_RATIO(1, 9)*wt31;
    const V t3 = wt33 + 0.15625f*wt03 + 0.15625f*wt13 + 0.15625f*wt23 + 0.15625f*wt30 + 0.15625f*wt31 + 0.15625f*wt32 - 0.06591796875f*wt01 - 0.06591796875f*wt02 - 0.06591796875f*wt10 - 0.06591796875f*wt12 - 0.06591796875f*wt20 - 0.06591796875f*wt21;
    out[0] = s0 - t0;
    out[1] = s1 - t1;
    out[2] = s2 - t2;
    out[3] = s3 - t3;
