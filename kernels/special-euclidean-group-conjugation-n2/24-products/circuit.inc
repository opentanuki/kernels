/* Generated from circuit C012320,
 * special-euclidean-group-conjugation-24-products-n2.txt by
 * tools/circuit_body.py: 24 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V ps0 = x[0] * y[0];
    const V qs0 = x[1] * y[2];

    const V s0 = ps0 + qs0;

    const V ps1 = x[0] * y[1];
    const V qs1 = x[1] * y[3];

    const V s1 = ps1 + qs1;

    const V pr0 = s0 * x[0];
    const V qr0 = s1 * x[1];

    const V r0 = pr0 + qr0;

    const V pr1 = s0 * x[2];
    const V qr1 = s1 * x[3];

    const V r1 = pr1 + qr1;

    const V pl0 = x[0] * y[4];
    const V ql0 = x[1] * y[5];

    const V l0 = pl0 + ql0;

    const V pm0 = r0 * x[4];
    const V qm0 = r1 * x[5];

    const V m0 = pm0 + qm0;
    out[4] = l0 + x[4] - m0;

    const V ps2 = x[2] * y[0];
    const V qs2 = x[3] * y[2];

    const V s2 = ps2 + qs2;

    const V ps3 = x[2] * y[1];
    const V qs3 = x[3] * y[3];

    const V s3 = ps3 + qs3;

    const V pr2 = s2 * x[0];
    const V qr2 = s3 * x[1];

    const V r2 = pr2 + qr2;

    const V pr3 = s2 * x[2];
    const V qr3 = s3 * x[3];

    const V r3 = pr3 + qr3;

    const V pl1 = x[2] * y[4];
    const V ql1 = x[3] * y[5];

    const V l1 = pl1 + ql1;

    const V pm1 = r2 * x[4];
    const V qm1 = r3 * x[5];

    const V m1 = pm1 + qm1;
    out[5] = l1 + x[5] - m1;
    out[0] = r0;
    out[1] = r1;
    out[2] = r2;
    out[3] = r3;
