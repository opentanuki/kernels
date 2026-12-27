/* Generated from circuit C001662, zinbiel-z4-3-squaring-2-products.txt by
 * tools/circuit_body.py: 2 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p = x[0] * x[2];
    const V q = x[1] * x[1];

    out[3] = p + q;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
