/* Generated from circuit C005351,
 * matrix-products-with-a-row-swapped-factor-first-row-seven-m1.txt by
 * tools/circuit_body.py: 7 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s = y[0] + y[1];
    const V x0 = x[0] + x[1];

    const V u0 = x0 * s;
    const V p0 = x[0] * y[0];
    const V q0 = x[1] * y[1];

    const V c0 = p0 + q0;
    out[2] = u0 - c0;

    const V p1 = x[2] * y[0];
    const V q1 = x[3] * y[1];

    out[1] = p1 + q1;

    const V r1 = x[2] * y[1];
    const V t1 = x[3] * y[0];

    out[3] = r1 + t1;
    out[0] = c0;
