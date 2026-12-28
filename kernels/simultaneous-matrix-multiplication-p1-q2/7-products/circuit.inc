/* Generated from circuit C004253,
 * simultaneous-matrix-multiplication-7-products-p1-q2.txt by
 * tools/circuit_body.py: 7 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w = x[1] * x[2];

    const V s0 = x[1] + y[0];
    const V t0 = x[2] + y[2];

    const V p0 = s0 * t0;

    const V h0 = p0 - w;
    const V u0 = x[0] - t0;
    const V v0 = x[3] - s0;

    const V q0 = y[0] * u0;
    const V r0 = y[2] * v0;

    out[0] = h0 + q0;
    out[2] = h0 + r0;
    const V s1 = x[1] + y[1];
    const V t1 = x[2] + y[3];

    const V p1 = s1 * t1;

    const V h1 = p1 - w;
    const V u1 = x[0] - t1;
    const V v1 = x[3] - s1;

    const V q1 = y[1] * u1;
    const V r1 = y[3] * v1;

    out[1] = h1 + q1;
    out[3] = h1 + r1;
