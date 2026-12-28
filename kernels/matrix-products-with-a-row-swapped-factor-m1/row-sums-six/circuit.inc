/* Generated from circuit C004342,
 * matrix-products-with-a-row-swapped-factor-row-sums-six-m1.txt by
 * tools/circuit_body.py: 6 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s = y[0] + y[1];
    const V x0 = x[0] + x[1];

    const V u0 = x0 * s;
    const V p0 = x[0] * y[0];
    const V q0 = x[1] * y[1];

    const V c0 = p0 + q0;
    out[2] = u0 - c0;
    const V x1 = x[2] + x[3];

    const V u1 = x1 * s;
    const V p1 = x[2] * y[0];
    const V q1 = x[3] * y[1];

    const V c1 = p1 + q1;
    out[3] = u1 - c1;
    out[0] = c0;
    out[1] = c1;
