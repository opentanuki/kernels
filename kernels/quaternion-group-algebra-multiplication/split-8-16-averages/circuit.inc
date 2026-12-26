/* Generated from circuit C000963,
 * quaternion-group-algebra-multiplication-split-8-16-averages.txt by
 * tools/circuit_body.py: 24 products and 52 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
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
    const V x00 = as0 + as2;
    const V x01 = as1 + as3;
    const V y00 = bs0 + bs2;
    const V y01 = bs1 + bs3;

    const V p00m0 = x00 * y00;
    const V p00m1 = x01 * y01;

    const V p00 = p00m0 + p00m1;

    const V p01m0 = x00 * y01;
    const V p01m1 = x01 * y00;

    const V p01 = p01m0 + p01m1;
    const V x10 = as0 - as2;
    const V x11 = as1 - as3;
    const V y10 = bs0 - bs2;
    const V y11 = bs1 - bs3;

    const V p10m0 = x10 * y10;
    const V p10m1 = x11 * y11;

    const V p10 = p10m0 + p10m1;

    const V p11m0 = x10 * y11;
    const V p11m1 = x11 * y10;

    const V p11 = p11m0 + p11m1;
    const V l0s = p00 + p10;
    const V l0u = 0.5f*l0s;
    const V l0v = p00 - l0u;
    const V l1s = p01 + p11;
    const V l1u = 0.5f*l1s;
    const V l1v = p01 - l1u;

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
    const V g0 = l0u + qc0;
    const V o0 = 0.5f*g0;
    out[4] = o0 - qc0;
    const V g1 = l1u + qc1;
    const V o1 = 0.5f*g1;
    out[5] = o1 - qc1;
    const V g2 = l0v + qc2;
    const V o2 = 0.5f*g2;
    out[6] = o2 - qc2;
    const V g3 = l1v + qc3;
    const V o3 = 0.5f*g3;
    out[7] = o3 - qc3;
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[3] = o3;
