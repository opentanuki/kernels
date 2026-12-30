/* Generated from circuit C012310,
 * exterior-bosonization-inverse-2-products-n1.txt by tools/circuit_body.py:
 * 2 products and 1 linear gate, of which 0 are weighted gates OT_FMA(v, u,
 * w), 4 divisions, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[2] * x[2];

    const V m2 = m0 - m1;
    out[0] = x[0] / m2;
    const V m4 = x[1] / m2;
    out[1] = -m4;
    const V m6 = x[2] / m2;
    out[2] = -m6;
    const V m8 = x[3] / m2;
    out[3] = -m8;
