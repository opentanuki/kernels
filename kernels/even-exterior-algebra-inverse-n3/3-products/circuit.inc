/* Generated from circuit C004341,
 * even-exterior-algebra-inverse-3-products-n3.txt by tools/circuit_body.py:
 * 3 products and 0 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 2 divisions, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V r = 1 / x[0];
    const V q = r / x[0];
    out[1] = -(x[1] * q);
    out[2] = -(x[2] * q);
    out[3] = -(x[3] * q);
    out[0] = r;
