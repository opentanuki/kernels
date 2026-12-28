/* Generated from circuit C004308,
 * iterated-matrix-multiplication-7-products-d2-n2.txt by
 * tools/circuit_body.py: 7 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w = x[5] * x[6];

    const V s0 = x[6] - x[0];
    const V t0 = x[5] - x[1];

    const V p0 = s0 * t0;

    const V h0 = w - p0;
    const V u0 = x[4] - t0;
    const V v0 = x[7] - s0;

    const V q0 = x[0] * u0;
    const V r0 = x[1] * v0;

    out[0] = h0 + q0;
    out[1] = h0 + r0;
    const V s1 = x[6] - x[2];
    const V t1 = x[5] - x[3];

    const V p1 = s1 * t1;

    const V h1 = w - p1;
    const V u1 = x[4] - t1;
    const V v1 = x[7] - s1;

    const V q1 = x[2] * u1;
    const V r1 = x[3] * v1;

    out[2] = h1 + q1;
    out[3] = h1 + r1;
