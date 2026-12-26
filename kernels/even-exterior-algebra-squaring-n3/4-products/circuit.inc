/* Generated from circuit C001239,
 * even-exterior-algebra-squaring-4-products-n3.txt by tools/circuit_body.py:
 * 4 products and 0 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V p1 = x[0] * x[1];

    out[1] = 2*p1;

    const V p2 = x[0] * x[2];

    out[2] = 2*p2;

    const V p3 = x[0] * x[3];

    out[3] = 2*p3;
