/* Generated from circuit C003435,
 * verlinde-a1-fusion-multiplication-7-products-k3.txt by
 * tools/circuit_body.py: 7 products and 19 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V ax0 = OT_FMA(0.5f*x[0], x[3], 0.5f);
    const V ax1 = x[0] - ax0;
    const V ay0 = OT_FMA(0.5f*x[2], x[1], 0.5f);
    const V ay1 = x[2] - ay0;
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

    const V u1 = ax1 * by1;
    const V v1 = ay1 * bx1;

    const V t1 = q1 + u1 + v1;
    out[0] = m0 + m1;
    out[3] = m0 - m1;
    out[2] = t0 + t1;
    out[1] = t0 - t1;
