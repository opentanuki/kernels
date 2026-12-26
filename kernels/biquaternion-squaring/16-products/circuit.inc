/* Generated from circuit C000067, biquaternion-squaring-16-products.txt by
 * tools/circuit_body.py: 16 products and 24 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V rp1 = x[0] - x[5];
    const V tp1 = x[4] + x[1];
    const V sp1 = rp1 + tp1;
    const V dp1 = rp1 - tp1;

    const V up1 = sp1 * dp1;
    const V vp1 = rp1 * tp1;

    const V rq1 = x[0] + x[5];
    const V tq1 = x[4] - x[1];
    const V sq1 = rq1 + tq1;
    const V dq1 = rq1 - tq1;

    const V uq1 = sq1 * dq1;
    const V vq1 = rq1 * tq1;

    out[1] = vp1 - vq1;
    out[5] = OT_FMA(0.5f*uq1, up1, -0.5f);
    const V s2 = x[2] + x[6];
    const V d2 = x[2] - x[6];

    const V p2 = s2 * d2;
    const V r2 = x[2] * x[6];

    const V s3 = x[3] + x[7];
    const V d3 = x[3] - x[7];

    const V p3 = s3 * d3;
    const V r3 = x[3] * x[7];

    out[0] = OT_FMA(0.5f*up1, uq1, 0.5f) - p2 - p3;
    out[4] = OT_FMA(OT_FMA(vp1 + vq1, r2, -2), r3, -2);

    const V x2 = x[0] * x[2];
    const V y2 = x[4] * x[6];
    const V z2 = x[0] * x[6];
    const V w2 = x[4] * x[2];

    out[2] = OT_FMA(2*x2, y2, -2);
    out[6] = OT_FMA(2*z2, w2, 2);

    const V x3 = x[0] * x[3];
    const V y3 = x[4] * x[7];
    const V z3 = x[0] * x[7];
    const V w3 = x[4] * x[3];

    out[3] = OT_FMA(2*x3, y3, -2);
    out[7] = OT_FMA(2*z3, w3, 2);
