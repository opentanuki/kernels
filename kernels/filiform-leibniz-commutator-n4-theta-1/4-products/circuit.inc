/* Generated from circuit C003271,
 * filiform-leibniz-commutator-4-products-n4-theta-1.txt by
 * tools/circuit_body.py: 4 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[1] * y[0];
    const V q = x[0] * y[1];
    const V r = x[2] * y[0];
    const V s = x[0] * y[2];

    const V u = p - q;
    out[3] = r - s + u;
    const V w = p - p;
    out[0] = w;
    out[1] = w;
    out[2] = u;
