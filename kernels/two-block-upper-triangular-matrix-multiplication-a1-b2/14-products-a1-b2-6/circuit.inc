/* Generated from circuit C006454,
 * two-block-upper-triangular-matrix-multiplication-14-products-a1-b2-6.txt
 * by tools/circuit_body.py: 14 products and 20 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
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
    const V a7 = OT_FMA(x[5], x[6], 2);
    const V a8 = x[3] + x[5];
    const V a9 = OT_FMA(a8, x[6], 2);
    const V a10 = OT_FMA(x[4], a9, 0.5f);
    const V b7 = y[5] - y[6];
    const V b9 = OT_FMA(-y[5], y[3], 2);
    const V b10 = OT_FMA(y[3], b7, -0.5f);
    const V b8 = b10 - y[4];

    const V p0 = a9 * b10;
    const V p1 = x[4] * y[6];
    const V p2 = a7 * y[3];
    const V p3 = x[3] * y[4];
    const V p4 = x[6] * b9;
    const V p5 = a10 * b7;
    const V p6 = a8 * b8;

    const V m0 = p1 - p2;
    const V m1 = p0 + m0;
    out[3] = p5 + m1;
    out[4] = p1 + p3;
    out[5] = p2 - p4;
    const V m5 = -p3 - p4;
    const V m6 = p0 + m5;
    out[6] = m6 - p6;
