/* Generated from circuit C002691,
 * truncated-dirichlet-convolution-squaring-5-products-n4-2.txt by
 * tools/circuit_body.py: 5 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V u = 2*x[0];

    out[0] = x[0] * x[0];
    out[1] = u * x[1];
    out[2] = u * x[2];
    const V p = u * x[3];
    const V q = x[1] * x[1];

    out[3] = p + q;
