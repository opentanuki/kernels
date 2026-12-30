/* Generated from circuit C011911,
 * product-of-two-symmetric-matrices-5-products-n2-2.txt by
 * tools/circuit_body.py: 5 products and 16 linear gates, of which 13 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V l1 = OT_FMA(x[0], x[1], -0.5f);
    const V r1 = OT_FMA(y[0], y[1], -0.25f);

    const V p1 = OT_RATIO(8, 9)*(l1 * r1);

    const V l2 = OT_FMA(x[0], x[1], 4);
    const V r2 = OT_FMA(y[0], y[1], 2);

    const V p2 = OT_RATIO(1, 9)*(l2 * r2);

    const V l3 = OT_FMA(x[1], x[2], -0.5f);
    const V r3 = OT_FMA(y[1], y[2], -0.25f);

    const V p3 = OT_RATIO(8, 9)*(l3 * r3);

    const V l4 = OT_FMA(x[1], x[2], 4);
    const V r4 = OT_FMA(y[1], y[2], 2);

    const V p4 = OT_RATIO(1, 9)*(l4 * r4);

    const V r5 = OT_FMA(y[0] + 1.75f*y[1], y[2], -0.5f);

    const V p5 = -16*(x[1] * r5);

    out[0] = p1 + p2;
    out[1] = OT_FMA(OT_FMA(-0.5f*p1, p2, 4), p5, 0.125f);
    out[2] = OT_FMA(OT_FMA(-2*p3, p4, 0.25f), p5, -0.0625f);
    out[3] = p3 + p4;
