/* Generated from circuit C002692,
 * truncated-unitary-convolution-inverse-4-products-n4.txt by
 * tools/circuit_body.py: 4 products and 0 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 3
 * negations. Inputs x and output out. */
    const V z1 = 1 / x[0];
    const V q = z1 * z1;
    out[1] = -(q * x[1]);
    out[2] = -(q * x[2]);
    out[3] = -(q * x[3]);
    out[0] = z1;
