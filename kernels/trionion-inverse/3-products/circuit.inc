/* Generated from circuit C001703, trionion-inverse-3-products.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), 3 divisions, with 1 separate scaling and 2
 * negations. Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[1] * x[1];

    const V m2 = 3*m1;

    const V m3 = x[2] * x[2];

    const V m4 = OT_FMA(OT_FMA(m0, m2, 2), m3, 2);
    out[0] = x[0] / m4;
    const V m6 = x[1] / m4;
    out[1] = -m6;
    const V m8 = x[2] / m4;
    out[2] = -m8;
