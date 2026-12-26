/* Generated from circuit C001247,
 * even-exterior-algebra-inverse-4-products-n3.txt by tools/circuit_body.py:
 * 4 products and 0 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 2 divisions, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    out[0] = 1 / x[0];
    const V s = x[0] * x[0];
    const V r = 1 / s;
    out[1] = -(x[1] * r);
    out[2] = -(x[2] * r);
    out[3] = -(x[3] * r);
