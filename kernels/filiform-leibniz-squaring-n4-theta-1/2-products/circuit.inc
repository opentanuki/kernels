/* Generated from circuit C003252,
 * filiform-leibniz-squaring-2-products-n4-theta-1.txt by
 * tools/circuit_body.py: 2 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p = x[1] * x[0];
    const V q = x[2] * x[0];

    out[3] = q - p;
    const V w = p - p;
    out[0] = w;
    out[1] = w;
    out[2] = p;
