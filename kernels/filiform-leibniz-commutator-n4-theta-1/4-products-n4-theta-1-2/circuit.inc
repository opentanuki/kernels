/* Generated from circuit C005583,
 * filiform-leibniz-commutator-4-products-n4-theta-1-2.txt by
 * tools/circuit_body.py: 4 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V z = x[3] - x[3];
    const V s = x[1] + x[2];
    const V t = y[1] + y[2];

    const V p = x[1] * y[0];
    const V q = x[0] * y[1];
    const V r = s * y[0];
    const V k = x[0] * t;

    out[2] = p - q;
    out[3] = r - k;
    out[0] = z;
    out[1] = z;
