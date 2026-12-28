/* Generated from circuit C005562,
 * matrix-products-with-a-row-swapped-factor-mixed-rows-five-m1.txt by
 * tools/circuit_body.py: 5 products and 9 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V s = y[0] + y[1];
    const V t = y[0] - y[1];
    const V x0 = x[0] + x[1];

    const V u0 = x0 * s;
    const V p0 = x[0] * y[0];
    const V q0 = x[1] * y[1];

    const V c0 = p0 + q0;
    out[2] = u0 - c0;
    const V x1 = x[2] + x[3];

    const V u1 = x1 * s;

    const V y1 = x[2] - x[3];

    const V v1 = y1 * t;

    out[1] = OT_FMA(0.5f*u1, v1, 0.5f);
    out[3] = OT_FMA(0.5f*u1, v1, -0.5f);
    out[0] = c0;
