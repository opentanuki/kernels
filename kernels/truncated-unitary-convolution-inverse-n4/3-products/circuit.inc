/* Generated from circuit C002686,
 * truncated-unitary-convolution-inverse-3-products-n4.txt by
 * tools/circuit_body.py: 3 products and 0 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 0 separate scalings and
 * 3 negations. Inputs x and output out. */
    const V z1 = 1 / x[0];
    const V p2 = x[1] * z1;
    const V q2 = p2 / x[0];

    out[1] = -q2;

    const V p3 = x[2] * z1;
    const V q3 = p3 / x[0];

    out[2] = -q3;

    const V p4 = x[3] * z1;
    const V q4 = p4 / x[0];

    out[3] = -q4;
    out[0] = z1;
