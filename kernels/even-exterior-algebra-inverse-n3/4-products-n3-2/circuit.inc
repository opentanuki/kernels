/* Generated from circuit C003372,
 * even-exterior-algebra-inverse-4-products-n3-2.txt by
 * tools/circuit_body.py: 4 products and 0 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 3
 * negations. Inputs x and output out. */
    const V r = 1 / x[0];
    const V q = r * r;
    out[1] = -(x[1] * q);
    out[2] = -(x[2] * q);
    out[3] = -(x[3] * q);
    out[0] = r;
