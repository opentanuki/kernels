/* Generated from circuit C004332,
 * matrix-products-with-a-row-swapped-factor-4-products-m1.txt by
 * tools/circuit_body.py: 4 products and 10 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V t = OT_FMA(0.5f*y[0], y[1], -0.5f);
    const V s = y[0] - t;
    const V x0 = x[0] + x[1];

    const V u0 = x0 * s;

    const V y0 = x[0] - x[1];

    const V v0 = y0 * t;

    out[0] = u0 + v0;
    out[2] = u0 - v0;
    const V x1 = x[2] + x[3];

    const V u1 = x1 * s;

    const V y1 = x[2] - x[3];

    const V v1 = y1 * t;

    out[1] = u1 + v1;
    out[3] = u1 - v1;
