/* Generated from circuit C005613,
 * filiform-leibniz-multiplication-3-products-n4-theta-1-2.txt by
 * tools/circuit_body.py: 3 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V z = x[3] - x[3];
    const V s = x[2] - x[0];
    const V t = y[0] - y[1];

    out[2] = x[1] * y[0];
    const V r = s * y[0];
    const V k = x[0] * t;

    out[3] = r + k;
    out[0] = z;
    out[1] = z;
