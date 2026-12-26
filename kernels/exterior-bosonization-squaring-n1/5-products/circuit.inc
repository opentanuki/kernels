/* Generated from circuit C001270,
 * exterior-bosonization-squaring-5-products-n1.txt by tools/circuit_body.py:
 * 5 products and 1 linear gate, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = x[2] * x[2];

    out[0] = m0 + m1;

    const V m3 = x[0] * x[1];

    out[1] = 2*m3;

    const V m5 = x[0] * x[2];

    out[2] = 2*m5;

    const V m7 = x[0] * x[3];

    out[3] = 2*m7;
