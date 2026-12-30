/* Generated from circuit C012264,
 * conformal-orthogonal-group-inverse-2-products-n2.txt by
 * tools/circuit_body.py: 2 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions. Inputs x and output out. */
    const V u = x[0] * x[0];
    const V v = x[2] * x[2];

    const V w = u + v;
    out[0] = x[0] / w;
    out[1] = x[2] / w;
    out[2] = x[1] / w;
    out[3] = x[3] / w;
