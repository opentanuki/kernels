/* Generated from circuit C002702,
 * truncated-unitary-convolution-inverse-1-product-n4.txt by
 * tools/circuit_body.py: 1 product and 0 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 0 separate scalings and
 * 3 negations. Inputs x and output out. */
    out[0] = 1 / x[0];
    const V q = x[0] * x[0];
    const V p2 = x[1] / q;

    out[1] = -p2;
    const V p3 = x[2] / q;
    out[2] = -p3;
    const V p4 = x[3] / q;
    out[3] = -p4;
