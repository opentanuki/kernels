/* Generated from circuit C012195, matrix-inverse-6-products-n2.txt by
 * tools/circuit_body.py: 6 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 2
 * negations. Inputs x and output out. */
    const V m0 = x[0] * x[3];
    const V m1 = x[1] * x[2];

    const V m2 = m0 - m1;
    const V m3 = 1 / m2;

    out[0] = m3 * x[3];
    const V m5 = m3 * x[1];

    out[1] = -m5;

    const V m7 = m3 * x[2];

    out[2] = -m7;

    out[3] = m3 * x[0];
