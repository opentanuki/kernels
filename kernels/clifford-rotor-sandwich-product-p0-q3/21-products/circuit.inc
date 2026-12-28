/* Generated from circuit C004803,
 * clifford-rotor-sandwich-product-21-products-p0-q3.txt by
 * tools/circuit_body.py: 21 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[0] + x[3];
    const V q = x[0] - x[3];

    const V t = p * q;
    const V j = x[1] * x[1];
    const V k = x[2] * x[2];

    const V g = t - j - k;

    const V d0 = x[3] * y[0];
    const V d1 = x[2] * y[1];
    const V d2 = x[1] * y[2];

    const V d = d0 - d1 + d2;
    const V h = 2*d;
    const V f = 2*x[0];

    const V l0 = x[2] * y[2];
    const V m0 = x[1] * y[1];

    const V w0 = l0 + m0;

    const V l1 = x[1] * y[0];
    const V m1 = x[3] * y[2];

    const V w1 = l1 - m1;

    const V l2 = x[3] * y[1];
    const V m2 = x[2] * y[0];

    const V w2 = l2 + m2;

    const V g0 = g * y[0];
    const V h0 = h * x[3];
    const V f0 = f * w0;

    out[0] = g0 + h0 - f0;

    const V g1 = g * y[1];
    const V h1 = h * x[2];
    const V f1 = f * w1;

    out[1] = g1 - h1 + f1;

    const V g2 = g * y[2];
    const V h2 = h * x[1];
    const V f2 = f * w2;

    out[2] = g2 + h2 + f2;
