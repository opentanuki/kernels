/* Generated from circuit C006508,
 * two-block-upper-triangular-matrix-multiplication-14-products-a1-b2-7.txt
 * by tools/circuit_body.py: 14 products and 20 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 2 negations.
 * Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w0 = x[0] * y[1];
    const V w1 = x[0] * y[2];
    const V l0 = x[1] * y[3];
    const V l1 = x[1] * y[4];
    const V r0 = x[2] * y[5];
    const V r1 = x[2] * y[6];

    out[1] = l0 + r0 + w0;
    out[2] = l1 + r1 + w1;
    const V a7 = OT_FMA(x[6], x[5], 0.5f);
    const V a9 = x[3] + a7;
    const V a10 = OT_FMA(a9, x[4], 2);
    const V a8 = a9 - x[6];
    const V b9 = OT_FMA(y[3], y[5], -0.5f);
    const V b10 = y[6] + b9;
    const V b7 = y[3] - b10;
    const V b8 = OT_FMA(b10, y[4], -2);

    const V p0 = a9 * b10;
    const V p1 = x[4] * y[6];
    const V p2 = a7 * y[3];
    const V p3 = x[3] * y[4];
    const V p4 = x[6] * b9;
    const V p5 = a10 * b7;
    const V p6 = a8 * b8;

    const V m0 = OT_FMA(-p2, p1, 2);
    const V m1 = p0 + m0;
    out[3] = p5 + m1;
    out[4] = p1 + p3;
    out[5] = OT_FMA(2*p2, p4, -2);
    const V m5 = OT_FMA(-p4, p3, -2);
    const V m6 = p0 + m5;
    out[6] = m6 - p6;
