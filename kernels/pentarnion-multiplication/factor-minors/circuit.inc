/* Generated from circuit C000459,
 * pentarnion-multiplication-factor-minors.txt by tools/circuit_body.py: 21
 * products and 32 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w). Inputs a, b and output c. */
    const V am0 = a[2] + a[4];
    const V am1 = a[3] - a[4];
    const V am2 = a[3] + a[4];
    const V am3 = a[1] + a[3];
    const V am4 = a[1] + a[4];
    const V am5 = a[2] - a[4];
    const V am6 = a[1] - a[3];
    const V am7 = a[2] - a[3];
    const V bm0 = b[2] + b[4];
    const V bm1 = b[3] - b[4];
    const V bm2 = b[3] + b[4];
    const V bm3 = b[1] + b[3];
    const V bm4 = b[1] + b[4];
    const V bm5 = b[2] - b[4];
    const V bm6 = b[1] - b[3];
    const V bm7 = b[2] - b[3];

    const V qv1 = am0 * bm1;
    const V qw1 = am1 * bm0;

    const V qt1 = qv1 - qw1;

    const V qv2 = am2 * bm3;
    const V qw2 = am3 * bm2;

    const V qt2 = qv2 - qw2;

    const V qv3 = am4 * bm5;
    const V qw3 = am5 * bm4;

    const V qt3 = qv3 - qw3;

    const V qv4 = am6 * bm7;
    const V qw4 = am7 * bm6;

    const V qt4 = qv4 - qw4;

    const V qd1 = a[1] * b[1];
    const V qd2 = a[2] * b[2];
    const V qd3 = a[3] * b[3];
    const V qd4 = a[4] * b[4];

    const V qdot = qd1 + qd2 + qd3 + qd4;

    const V p0 = a[0] * b[0];

    c[0] = OT_FMA(p0, qdot, -2);

    const V r1 = a[0] * b[1];
    const V s1 = a[1] * b[0];
    const V r2 = a[0] * b[2];
    const V s2 = a[2] * b[0];
    const V r3 = a[0] * b[3];
    const V s3 = a[3] * b[0];
    const V r4 = a[0] * b[4];
    const V s4 = a[4] * b[0];

    c[1] = qt1 + r1 + s1;
    c[2] = qt2 + r2 + s2;
    c[3] = qt3 + r3 + s3;
    c[4] = qt4 + r4 + s4;
