/* Generated from circuit C012304,
 * matrix-inverse-over-truncated-polynomials-6-products-d1-n2.txt by
 * tools/circuit_body.py: 6 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 2
 * negations. Inputs x and output out. */
    const V p = x[0] * x[3];
    const V q = x[1] * x[2];

    const V d = p - q;
    const V dinv = 1 / d;

    out[0] = x[3] * dinv;
    out[1] = -(x[1] * dinv);
    out[2] = -(x[2] * dinv);
    out[3] = x[0] * dinv;
