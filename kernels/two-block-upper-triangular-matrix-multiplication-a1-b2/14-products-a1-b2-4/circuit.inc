/* Generated from circuit C006024,
 * two-block-upper-triangular-matrix-multiplication-14-products-a1-b2-4.txt
 * by tools/circuit_body.py: 14 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w0 = x[0] * y[1];
    const V w1 = x[0] * y[2];
    const V l0 = x[1] * y[3];
    const V l1 = x[1] * y[4];
    const V r0 = x[2] * y[5];
    const V r1 = x[2] * y[6];

    out[1] = l0 + r0 + w0;
    out[2] = l1 + r1 + w1;
    const V a8 = x[3] + x[4];
    const V a9 = x[6] + a8;
    const V a10 = x[5] + a9;
    const V a7 = a9 - x[3];
    const V b7 = y[4] - y[6];
    const V b10 = y[3] - b7;
    const V b8 = b10 - y[5];
    const V b9 = b10 - y[6];

    const V p0 = a9 * b10;
    const V p1 = x[3] * b7;
    const V p2 = x[6] * y[5];
    const V p3 = a8 * y[6];
    const V p4 = x[5] * y[3];
    const V p5 = a7 * b8;
    const V p6 = a10 * b9;

    const V m0 = p1 - p2;
    const V m1 = p0 + m0;
    out[3] = m1 - p5;
    out[4] = p1 + p3;
    out[5] = p2 + p4;
    const V m5 = p4 - p3;
    const V m6 = p0 + m5;
    out[6] = m6 - p6;
