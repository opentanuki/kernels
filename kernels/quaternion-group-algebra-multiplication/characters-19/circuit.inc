/* Generated from circuit C001093,
 * quaternion-group-algebra-multiplication-characters-19.txt by
 * tools/circuit_body.py: 19 products and 63 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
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
    const V ah00 = as0 + as1;
    const V ah01 = as0 - as1;
    const V ah02 = as2 + as3;
    const V ah03 = as2 - as3;
    const V ah10 = ah00 + ah02;
    const V ah12 = ah00 - ah02;
    const V ah11 = ah01 + ah03;
    const V ah13 = ah01 - ah03;
    const V bh00 = bs0 + bs1;
    const V bh01 = bs0 - bs1;
    const V bh02 = bs2 + bs3;
    const V bh03 = bs2 - bs3;
    const V bh10 = bh00 + bh02;
    const V bh12 = bh00 - bh02;
    const V bh11 = bh01 + bh03;
    const V bh13 = bh01 - bh03;

    const V p0 = ah10 * bh10;
    const V p1 = ah11 * bh11;
    const V p2 = ah12 * bh12;
    const V p3 = ah13 * bh13;

    const V h00 = OT_FMA(0.5f*p0, p1, 0.5f);
    const V h01 = p0 - h00;
    const V h02 = OT_FMA(0.5f*p2, p3, 0.5f);
    const V h03 = p2 - h02;
    const V h10 = OT_FMA(0.5f*h00, h02, 0.5f);
    const V h12 = h00 - h10;
    const V h11 = OT_FMA(0.5f*h01, h03, 0.5f);
    const V h13 = h01 - h11;
    const V qs1 = ad3 + ad0;
    const V qt1 = bd3 - bd0;

    const V qm1 = ad3 * bd2;
    const V qm2 = ad3 * bd1;
    const V qm3 = ad3 * bd0;
    const V qm4 = ad2 * bd3;
    const V qm5 = ad2 * bd2;
    const V qm6 = ad2 * bd1;
    const V qm7 = ad2 * bd0;
    const V qm8 = ad1 * bd3;
    const V qm9 = ad1 * bd2;
    const V qm10 = ad1 * bd1;
    const V qm11 = ad1 * bd0;
    const V qm12 = ad0 * bd3;
    const V qm13 = ad0 * bd2;
    const V qm14 = ad0 * bd1;
    const V qm15 = qs1 * qt1;

    const V qc3_1 = qm9 - qm6;
    const V qc3_2 = qc3_1 + qm3;
    const V qc3 = qc3_2 + qm12;
    const V qc2_1 = qm2 + qm7;
    const V qc2_2 = qc2_1 - qm8;
    const V qc2 = qc2_2 + qm13;
    const V qc1_1 = qm4 - qm1;
    const V qc1_2 = qc1_1 + qm11;
    const V qc1 = qc1_2 + qm14;
    const V qc0_1 = qm5 + qm10;
    const V qc0_2 = qc0_1 + qm15;
    const V qc0_3 = qc0_2 + qm3;
    const V qc0 = qm12 - qc0_3;
    const V o0 = OT_FMA(0.5f*h10, qc0, 0.5f);
    out[4] = o0 - qc0;
    const V o1 = OT_FMA(0.5f*h11, qc1, 0.5f);
    out[5] = o1 - qc1;
    const V o2 = OT_FMA(0.5f*h12, qc2, 0.5f);
    out[6] = o2 - qc2;
    const V o3 = OT_FMA(0.5f*h13, qc3, 0.5f);
    out[7] = o3 - qc3;
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[3] = o3;
