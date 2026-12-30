/* Generated from circuit C012577, zinbiel-z4-3-associator-3-products.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y, z and output out. */
    const V p = z[0] * y[1];
    const V q = z[1] * y[0];

    const V s = p - q;

    out[3] = x[0] * s;

    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
