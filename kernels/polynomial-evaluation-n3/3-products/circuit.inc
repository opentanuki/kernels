/* Generated from circuit C002748, polynomial-evaluation-3-products-n3.txt by
 * tools/circuit_body.py: 3 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[3] * y[0];

    const V b = x[2] + p;

    const V q = b * y[0];

    const V c = x[1] + q;

    const V r = c * y[0];

    out[0] = x[0] + r;
