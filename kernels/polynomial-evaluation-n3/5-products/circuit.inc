/* Generated from circuit C002743, polynomial-evaluation-5-products-n3.txt by
 * tools/circuit_body.py: 5 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s = y[0] * y[0];
    const V t = s * y[0];
    const V p = x[1] * y[0];
    const V q = x[2] * s;
    const V r = x[3] * t;

    out[0] = x[0] + p + q + r;
