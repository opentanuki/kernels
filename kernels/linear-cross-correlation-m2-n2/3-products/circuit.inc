/* Generated from circuit C000487,
 * linear-cross-correlation-3-products-m2-n2.txt by tools/circuit_body.py: 3
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V left = x[1] * y[0];
    const V right = x[0] * y[1];

    const V sa = x[0] + x[1];
    const V sb = y[0] + y[1];

    const V whole = sa * sb;

    out[1] = whole - left - right;
    out[0] = left;
    out[2] = right;
