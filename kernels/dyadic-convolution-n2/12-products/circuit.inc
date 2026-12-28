/* Generated from circuit C004846, dyadic-convolution-12-products-n2.txt by
 * tools/circuit_body.py: 12 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] + x[2];
    const V q = x[1] - x[3];
    const V u = y[0] + y[2];
    const V v = y[1] + y[3];

    const V m0 = x[0] * y[0];
    const V m1 = x[2] * y[2];
    const V m2 = q * y[1];
    const V m3 = x[3] * v;
    const V m4 = p * u;
    const V m5 = x[1] * v;

    const V h = m0 + m1 + m2;
    out[0] = h + m3;
    out[2] = m4 - h + m5;

    const V n0 = x[0] * y[1];
    const V n1 = x[2] * y[3];
    const V n2 = q * y[0];
    const V n3 = x[3] * u;
    const V n4 = p * v;
    const V n5 = x[1] * u;

    const V k = n0 + n1 + n2;
    out[1] = k + n3;
    out[3] = n4 - k + n5;
