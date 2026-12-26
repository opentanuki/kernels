/* Generated from circuit C002807,
 * verlinde-a1-fusion-multiplication-6-products-k3.txt by
 * tools/circuit_body.py: 6 products and 20 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V ax0 = x[0] + x[3];
    const V ay0 = x[2] + x[1];
    const V ax1 = x[0] - x[3];
    const V ay1 = x[2] - x[1];
    const V bx0 = y[0] + y[3];
    const V by0 = y[2] + y[1];
    const V bx1 = y[0] - y[3];
    const V by1 = y[2] - y[1];

    const V p0 = ax0 * bx0;
    const V q0 = ay0 * by0;

    const V m0 = p0 + q0;
    const V as0 = ax0 + ay0;
    const V bs0 = bx0 + by0;

    const V r0 = as0 * bs0;

    const V t0 = r0 - p0;

    const V p1 = ax1 * bx1;
    const V q1 = ay1 * by1;

    const V m1 = p1 + q1;
    const V as1 = ax1 + ay1;
    const V bs1 = bx1 + by1;

    const V r1 = as1 * bs1;

    const V t1 = r1 - p1;
    out[0] = OT_FMA(0.5f*m0, m1, 0.5f);
    out[3] = OT_FMA(0.5f*m0, m1, -0.5f);
    out[2] = OT_FMA(0.5f*t0, t1, 0.5f);
    out[1] = OT_FMA(0.5f*t0, t1, -0.5f);
