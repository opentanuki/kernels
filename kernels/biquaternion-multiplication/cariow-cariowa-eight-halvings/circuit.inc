/* Generated from circuit C000060,
 * biquaternion-multiplication-cariow-cariowa-eight-halvings.txt by
 * tools/circuit_body.py: 24 products and 56 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 7 negations.
 * Inputs x, y and output out. */
    const V p0 = x[4] - x[1];
    const V q0 = x[4] + x[1];
    const V p1 = x[6] - x[3];
    const V q1 = -x[3] - x[6];
    const V p2 = x[2] + x[7];
    const V q2 = x[2] - x[7];
    const V p3 = x[5] + x[0];
    const V q3 = x[5] - x[0];
    const V raws8 = y[0] + y[5];
    const V s8 = 0.5f*raws8;
    const V raws11 = y[0] - y[5];
    const V s11 = 0.5f*raws11;
    const V raws9 = y[7] + y[2];
    const V s9 = 0.5f*raws9;
    const V raws10 = y[7] - y[2];
    const V s10 = 0.5f*raws10;
    const V rawu = y[4] - y[1];
    const V u = 0.5f*rawu;
    const V rawv = -y[1] - y[4];
    const V v = 0.5f*rawv;
    const V raww = y[6] - y[3];
    const V w = 0.5f*raww;
    const V rawt = y[6] + y[3];
    const V t = 0.5f*rawt;
    const V s0 = u - s8;
    const V s1 = w - s9;
    const V s2 = -t - s10;
    const V s3 = -v - s11;
    const V s4 = -u - s8;
    const V s5 = -w - s9;
    const V s6 = t - s10;
    const V s7 = v - s11;
    const V p4 = p3 + p0;
    const V p5 = p2 + p1;

    const V pm0 = p3 * s0;
    const V pm2 = p2 * s2;
    const V pm1 = p3 * s1;
    const V pm3 = p2 * s3;
    const V pm4 = p0 * s4;
    const V pm6 = p1 * s6;
    const V pm5 = p0 * s5;
    const V pm7 = p1 * s7;
    const V pm8 = p4 * s8;
    const V pm10 = p5 * s10;
    const V pm9 = p4 * s9;
    const V pm11 = p5 * s11;

    const V pd0 = pm0 + pm2;
    const V pd1 = pm1 + pm3;
    const V pd2 = pm4 + pm6;
    const V pd3 = pm5 + pm7;
    const V pd4 = pm8 + pm10;
    const V pd5 = pm9 + pm11;
    const V py0 = pd0 + pd4;
    const V py1 = pd1 + pd5;
    const V py2 = pd3 + pd5;
    const V py3 = pd2 + pd4;
    const V q4 = q3 + q0;
    const V q5 = q2 + q1;

    const V qm0 = q3 * s7;
    const V qm2 = q2 * s5;
    const V qm1 = q3 * s6;
    const V qm3 = q2 * s4;
    const V qm4 = q0 * s3;
    const V qm6 = q1 * s1;
    const V qm5 = q0 * s2;
    const V qm7 = q1 * s0;
    const V qm8 = q4 * s11;
    const V qm10 = q5 * s9;
    const V qm9 = q4 * s10;
    const V qm11 = q5 * s8;

    const V qd0 = qm0 + qm2;
    const V qd1 = qm1 + qm3;
    const V qd2 = qm4 + qm6;
    const V qd3 = qm5 + qm7;
    const V qd4 = qm8 + qm10;
    const V qd5 = qm9 + qm11;
    const V qy0 = qd0 + qd4;
    const V qy1 = qd1 + qd5;
    const V qy2 = qd3 + qd5;
    const V qy3 = qd2 + qd4;
    out[4] = py0 + qy0;
    out[1] = qy0 - py0;
    out[3] = -py1 - qy1;
    out[6] = py1 - qy1;
    out[2] = py2 + qy2;
    out[7] = py2 - qy2;
    out[5] = py3 + qy3;
    out[0] = py3 - qy3;
