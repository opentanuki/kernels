/* Generated from circuit C012121,
 * borel-subgroup-multiplication-5-products-n2.txt by tools/circuit_body.py:
 * 5 products and 1 linear gate, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p = x[0] * y[1];
    const V q = x[1] * y[2];

    out[1] = p + q;

    out[2] = x[2] * y[2];
    out[3] = x[3] * y[3];
