/* Generated from circuit C005716, bicomplex-norm-4-products-3.txt by
 * tools/circuit_body.py: 4 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s1 = x[0] + x[1];
    const V t1 = x[0] - x[1];

    const V h1 = s1 * t1;

    const V s2 = x[2] + x[3];
    const V t2 = x[2] - x[3];

    const V h2 = s2 * t2;

    out[0] = h1 + h2;

    const V p = x[0] * x[1];
    const V q = x[2] * x[3];

    const V t = p + q;
    out[1] = 2*t;
