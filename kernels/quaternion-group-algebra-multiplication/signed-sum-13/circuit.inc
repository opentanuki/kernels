/* Generated from circuit C001026,
 * quaternion-group-algebra-multiplication-signed-sum-13.txt by
 * tools/circuit_body.py: 13 products and 68 linear gates, of which 22 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 4 negations.
 * Inputs x, y and output out. */
    const V as0 = x[0] + x[4];
    const V as1 = x[1] + x[5];
    const V as2 = x[2] + x[6];
    const V as3 = x[3] + x[7];
    const V ad0 = x[0] - x[4];
    const V ad1 = x[1] - x[5];
    const V ad2 = x[2] - x[6];
    const V ad3 = x[3] - x[7];
    const V bs0 = y[0] + y[4];
    const V bs1 = y[1] + y[5];
    const V bs2 = y[2] + y[6];
    const V bs3 = y[3] + y[7];
    const V bd0 = y[0] - y[4];
    const V bd1 = y[1] - y[5];
    const V bd2 = y[2] - y[6];
    const V bd3 = y[3] - y[7];
    const V ahp = as0 + as3;
    const V ahq = as2 - as1;
    const V ahs = ahp + ahq;
    const V ah0 = OT_FMA(ahs, as1, 2);
    const V ah1 = OT_FMA(ahs, as3, -2);
    const V ah2 = OT_FMA(-ahs, as0, 2);
    const V ah3 = OT_FMA(ahs, as2, -2);
    const V bhp = bs0 + bs3;
    const V bhq = bs2 - bs1;
    const V bhs = bhp + bhq;
    const V bh0 = OT_FMA(bhs, bs1, 2);
    const V bh1 = OT_FMA(bhs, bs3, -2);
    const V bh2 = OT_FMA(-bhs, bs0, 2);
    const V bh3 = OT_FMA(bhs, bs2, -2);

    const V p0 = ah0 * bh0;
    const V p1 = ah1 * bh1;
    const V p2 = ah2 * bh2;
    const V p3 = ah3 * bh3;

    const V hp = OT_FMA(0.5f*p0, p3, 0.5f);
    const V hq = OT_FMA(0.5f*p2, p1, -0.5f);
    const V hs = OT_FMA(0.5f*hp, hq, 0.5f);
    const V h0 = OT_FMA(hs, p1, 0.5f);
    const V h1 = OT_FMA(hs, p3, -0.5f);
    const V h2 = OT_FMA(-hs, p0, 0.5f);
    const V h3 = OT_FMA(hs, p2, -0.5f);
    const V qag1 = ad2 + ad1;
    const V qag2 = ad3 + ad0;
    const V qag3 = ad3 - ad2;
    const V qag4 = qag2 - qag1;
    const V qag5 = OT_FMA(-qag4, qag3, 2);
    const V qbg1 = bd1 + bd0;
    const V qbg2 = bd2 + bd0;
    const V qbg3 = bd3 - bd1;
    const V qbg4 = bd3 + bd2;
    const V qbg5 = qbg3 - qbg2;

    const V qm0 = qag3 * qbg5;
    const V qm1 = ad2 * bd3;
    const V qm2 = ad1 * bd0;
    const V qm3 = qag5 * qbg1;
    const V qm4 = ad0 * bd1;
    const V qm5 = ad3 * bd2;
    const V qm6 = qag1 * qbg2;
    const V qm7 = qag2 * qbg3;
    const V qm8 = qag4 * qbg4;

    const V qog0 = qm1 + qm4;
    const V qog1 = qog0 - qm5;
    const V qog2 = qm2 + qog1;
    const V qog3 = OT_FMA(qm7, qm4, 2);
    const V qog4 = qm6 - qm2;
    const V qog5 = qog4 + qog1;
    const V qog6 = OT_FMA(qm0, qog0, 2);
    const V qog7 = qog3 + qog5;
    const V qog8 = qog7 - qog6;
    const V qog9 = qm8 - qog3;
    const V qog10 = qog9 + qog5;
    const V qog11 = qog2 - qm3;
    const V qog12 = qog11 - qog6;
    const V o0 = OT_FMA(0.5f*h0, qog12, 0.5f);
    out[4] = o0 - qog12;
    const V o1 = OT_FMA(0.5f*h1, qog2, 0.5f);
    out[5] = o1 - qog2;
    const V o2 = OT_FMA(0.5f*h2, qog10, 0.5f);
    out[6] = o2 - qog10;
    const V o3 = OT_FMA(0.5f*h3, qog8, 0.5f);
    out[7] = o3 - qog8;
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[3] = o3;
