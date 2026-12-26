/* Generated from circuit C000914, pauli-algebra-squaring-12-products.txt by
 * tools/circuit_body.py: 12 products and 40 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V rp1 = x[0] + x[4];
    const V tp1 = x[7] + x[3];
    const V sp1 = rp1 + tp1;
    const V dp1 = rp1 - tp1;

    const V up1 = sp1 * dp1;
    const V vp1 = rp1 * tp1;

    const V rq1 = x[0] - x[4];
    const V tq1 = x[7] - x[3];
    const V sq1 = rq1 + tq1;
    const V dq1 = rq1 - tq1;

    const V uq1 = sq1 * dq1;
    const V vq1 = rq1 * tq1;

    out[3] = vp1 - vq1;
    out[4] = OT_FMA(0.5f*up1, uq1, -0.5f);
    const V rp2 = x[0] + x[5];
    const V tp2 = x[7] + x[2];
    const V sp2 = rp2 + tp2;
    const V dp2 = rp2 - tp2;

    const V up2 = sp2 * dp2;
    const V vp2 = rp2 * tp2;

    const V rq2 = x[0] - x[5];
    const V tq2 = x[7] - x[2];
    const V sq2 = rq2 + tq2;
    const V dq2 = rq2 - tq2;

    const V uq2 = sq2 * dq2;
    const V vq2 = rq2 * tq2;

    out[5] = OT_FMA(0.5f*up2, uq2, -0.5f);
    out[2] = vp2 - vq2;
    const V rp3 = x[0] - x[1];
    const V tp3 = x[7] - x[6];
    const V sp3 = rp3 + tp3;
    const V dp3 = rp3 - tp3;

    const V up3 = sp3 * dp3;
    const V vp3 = rp3 * tp3;

    const V rq3 = x[0] + x[1];
    const V tq3 = x[7] + x[6];
    const V sq3 = rq3 + tq3;
    const V dq3 = rq3 - tq3;

    const V uq3 = sq3 * dq3;
    const V vq3 = rq3 * tq3;

    out[6] = vq3 - vp3;
    out[1] = OT_FMA(0.5f*uq3, up3, -0.5f);
    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(0.5f*up1, uq1, 0.5f), up3, 0.5f), uq3, 0.5f), up2, -0.5f), uq2, -0.5f);
    out[7] = vp1 + vq1 + vp3 + vq3 - vp2 - vq2;
