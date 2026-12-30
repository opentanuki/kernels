/* Generated from circuit C012503,
 * filiform-leibniz-associator-2-products-n4-theta-1.txt by
 * tools/circuit_body.py: 2 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y, z and output out. */
    const V p = x[1] * y[0];
    out[3] = p * z[0];

    const V w = p - p;
    out[0] = w;
    out[1] = w;
    out[2] = w;
