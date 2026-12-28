/* Generated from circuit C002761, polynomial-evaluation-4-products-n3-2.txt
 * by tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V s = y[0] * y[0];
    const V p = x[3] * s;
    const V q = x[2] * s;

    const V b = x[1] + p;
    const V c = x[0] + q;

    const V t = b * y[0];

    out[0] = c + t;
