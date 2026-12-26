/* Generated from circuit C001074,
 * quaternion-group-algebra-multiplication-signed-five.txt by
 * tools/circuit_body.py: 17 products and 60 linear gates, of which 15 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 5 negations.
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
    const V u = as0 - as2;
    const V v = bs0 - bs2;
    const V w = as1 + as3;
    const V v_x = bs1 + bs3;
    const V s = w + u;
    const V t = v_x - v;
    const V h0 = OT_FMA(s, as2, 2);
    const V h1 = OT_FMA(-s, as0, 2);
    const V h2 = OT_FMA(s, as3, -2);
    const V k0 = OT_FMA(t, bs0, 2);
    const V k1 = OT_FMA(-t, bs2, 2);
    const V k3 = OT_FMA(-t, bs3, 2);

    const V p0 = h0 * k0;
    const V p1 = h1 * k1;
    const V r0 = h2 * k3;
    const V r1 = u * k3;
    const V r2 = h2 * v;

    const V f = OT_FMA(0.5f*p0, p1, 0.5f);
    const V g = r1 - r2;
    const V h = OT_FMA(0.5f*f, g, 0.5f);
    const V j = h + r2;
    const V l0 = OT_FMA(j, r0, -0.5f);
    const V l2 = f - l0;
    const V l3 = OT_FMA(h, p1, -0.5f);
    const V l1 = OT_FMA(-h, p0, 0.5f);
    const V qs1 = ad3 - ad2;
    const V qs2 = ad1 + ad0;
    const V qt1 = bd3 - bd2;
    const V qt2 = bd1 + bd0;

    const V qm1 = ad3 * bd2;
    const V qm2 = ad3 * bd1;
    const V qm3 = ad2 * bd3;
    const V qm4 = ad2 * bd0;
    const V qm5 = qs1 * qt1;
    const V qm6 = qs1 * qt2;
    const V qm7 = ad1 * bd2;
    const V qm8 = ad1 * bd1;
    const V qm9 = ad0 * bd3;
    const V qm10 = ad0 * bd0;
    const V qm11 = qs2 * qt1;
    const V qm12 = qs2 * qt2;

    const V qq1 = qm1 + qm8;
    const V qq2 = qm3 - qm10;
    const V qq3 = qm4 + qm9;
    const V qq4 = qm7 - qm2;
    const V qc3_1 = qm6 + qq4;
    const V qc3 = qc3_1 + qq3;
    const V qc2_1 = qm11 + qq4;
    const V qc2 = qq3 - qc2_1;
    const V qc1_1 = qm12 + qq2;
    const V qc1 = qc1_1 - qq1;
    const V qc0_1 = qm5 + qq2;
    const V qc0 = -qc0_1 - qq1;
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
