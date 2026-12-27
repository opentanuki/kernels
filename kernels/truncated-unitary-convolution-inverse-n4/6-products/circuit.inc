/* Generated from circuit C002700,
 * truncated-unitary-convolution-inverse-6-products-n4.txt by
 * tools/circuit_body.py: 6 products and 0 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 3
 * negations. Inputs x and output out. */
    const V z1 = 1 / x[0];
    const V n2 = x[1] * z1;
    out[1] = -(n2 * z1);
    const V n3 = x[2] * z1;
    out[2] = -(n3 * z1);
    const V n4 = x[3] * z1;
    out[3] = -(n4 * z1);
    out[0] = z1;
