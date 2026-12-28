/* Generated from circuit C004573,
 * clifford-versor-sandwich-product-24-products-p0-q3.txt by
 * tools/circuit_body.py: 24 products and 25 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V x0 = x[0] + x[7];
    const V y0 = x[0] - x[7];
    const V x1 = x[6] - x[1];
    const V y1 = x[6] + x[1];
    const V x2 = -x[5] - x[2];
    const V y2 = x[2] - x[5];
    const V x3 = x[3] - x[4];
    const V y3 = x[3] + x[4];

    const V ld0 = x1 * y[0];
    const V ld1 = x2 * y[1];
    const V ld2 = x3 * y[2];

    const V lw = ld0 + ld1 + ld2;

    const V l0h = x0 * y[0];
    const V l0p = x2 * y[2];
    const V l0m = x3 * y[1];

    const V l0 = l0h + l0p - l0m;

    const V l1h = x0 * y[1];
    const V l1p = x3 * y[0];
    const V l1m = x1 * y[2];

    const V l1 = l1h + l1p - l1m;

    const V l2h = x0 * y[2];
    const V l2p = x1 * y[1];
    const V l2m = x2 * y[0];

    const V l2 = l2h + l2p - l2m;

    const V r0h = y0 * l0;
    const V r0p = y2 * l2;
    const V r0m = y3 * l1;
    const V r0d = y1 * lw;

    out[0] = r0h + r0p - r0m + r0d;

    const V r1h = y0 * l1;
    const V r1p = y3 * l0;
    const V r1m = y1 * l2;
    const V r1d = y2 * lw;

    out[1] = r1h + r1p - r1m + r1d;

    const V r2h = y0 * l2;
    const V r2p = y1 * l1;
    const V r2m = y2 * l0;
    const V r2d = y3 * lw;

    out[2] = r2h + r2p - r2m + r2d;
