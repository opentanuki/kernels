/* Generated from circuit C001701,
 * cayley-dickson-loop-algebra-norm-4-products-n1.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V p00 = x[0] * x[0];
    const V p11 = x[1] * x[1];
    const V p22 = x[2] * x[2];
    const V p33 = x[3] * x[3];

    out[0] = p00 + p11 + p22 + p33;
