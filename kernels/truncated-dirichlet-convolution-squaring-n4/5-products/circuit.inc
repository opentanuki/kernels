/* Generated from circuit C002674,
 * truncated-dirichlet-convolution-squaring-5-products-n4.txt by
 * tools/circuit_body.py: 5 products and 1 linear gate, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V p12 = x[0] * x[1];
    const V p13 = x[0] * x[2];
    const V p14 = x[0] * x[3];
    const V p22 = x[1] * x[1];

    out[1] = 2*p12;
    out[2] = 2*p13;
    out[3] = OT_FMA(p22, p14, 2);
