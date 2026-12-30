/* Generated from circuit C012285,
 * hermitian-matrix-jordan-inverse-3-products-n2.txt by
 * tools/circuit_body.py: 3 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 0 separate scalings and
 * 2 negations. Inputs x and output out. */
    const V m0 = x[0] * x[1];
    const V m1 = x[2] * x[2];
    const V m2 = x[3] * x[3];

    const V m3 = m0 - m1 - m2;
    out[0] = x[1] / m3;
    out[1] = x[0] / m3;
    const V m6 = x[2] / m3;
    out[2] = -m6;
    const V m8 = x[3] / m3;
    out[3] = -m8;
