/* Generated from circuit C001048,
 * quaternion-group-algebra-multiplication-shared-21.txt by
 * tools/circuit_body.py: 21 products and 55 linear gates, of which 16 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 2 negations.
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
    const V u = as1 - as3;
    const V v = as0 + as2;
    const V s = v + u;
    const V h0 = OT_FMA(s, as3, 2);
    const V h1 = OT_FMA(s, as1, -2);
    const V h3 = OT_FMA(-s, as0, 2);
    const V c = bs0 - bs2;
    const V d = bs1 - bs3;
    const V k2 = c + d;
    const V t = OT_FMA(k2, bs2, 2);
    const V k0 = OT_FMA(t, bs3, 2);
    const V k1 = OT_FMA(t, bs1, -2);

    const V p0 = h0 * k0;
    const V p1 = h1 * k1;
    const V r0 = h3 * d;
    const V r1 = u * k2;
    const V r2 = h3 * c;

    const V f = OT_FMA(0.5f*p0, p1, 0.5f);
    const V g = OT_FMA(0.5f*f, r1, 0.5f);
    const V l0 = OT_FMA(g, r2, 0.5f);
    const V l2 = f - l0;
    const V w = OT_FMA(g, r0, 0.5f);
    const V l1 = OT_FMA(w, p1, -0.5f);
    const V l3 = OT_FMA(-w, p0, 0.5f);

    const V qm1 = ad3 * bd3;
    const V qm2 = ad3 * bd2;
    const V qm3 = ad3 * bd1;
    const V qm4 = ad3 * bd0;
    const V qm5 = ad2 * bd3;
    const V qm6 = ad2 * bd2;
    const V qm7 = ad2 * bd1;
    const V qm8 = ad2 * bd0;
    const V qm9 = ad1 * bd3;
    const V qm10 = ad1 * bd2;
    const V qm11 = ad1 * bd1;
    const V qm12 = ad1 * bd0;
    const V qm13 = ad0 * bd3;
    const V qm14 = ad0 * bd2;
    const V qm15 = ad0 * bd1;
    const V qm16 = ad0 * bd0;

    const V qc3_1 = qm4 - qm7;
    const V qc3_2 = qc3_1 + qm10;
    const V qc3 = qc3_2 + qm13;
    const V qc2_1 = qm3 + qm8;
    const V qc2_2 = qc2_1 - qm9;
    const V qc2 = qc2_2 + qm14;
    const V qc1_1 = qm5 - qm2;
    const V qc1_2 = qc1_1 + qm12;
    const V qc1 = qc1_2 + qm15;
    const V qc0_1 = qm1 + qm6;
    const V qc0_2 = qc0_1 + qm11;
    const V qc0 = qm16 - qc0_2;
    const V o0 = OT_FMA(0.5f*l0, qc0, 0.5f);
    out[4] = o0 - qc0;
    const V o1 = OT_FMA(0.5f*l1, qc1, 0.5f);
    out[5] = o1 - qc1;
    const V o2 = OT_FMA(0.5f*l2, qc2, 0.5f);
    out[6] = o2 - qc2;
    const V o3 = OT_FMA(0.5f*l3, qc3, 0.5f);
    out[7] = o3 - qc3;
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[3] = o3;
