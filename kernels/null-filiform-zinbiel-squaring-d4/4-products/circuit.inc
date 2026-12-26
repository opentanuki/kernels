/* Generated from circuit C001310,
 * null-filiform-zinbiel-squaring-4-products-d4.txt by tools/circuit_body.py:
 * 4 products and 2 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x and output out. */
    const V u2 = x[0] * x[0];
    const V p12 = x[0] * x[1];

    out[2] = 3*p12;

    const V p13 = x[0] * x[2];
    const V p22 = x[1] * x[1];

    const V q13 = 4*p13;
    const V q22 = 3*p22;
    out[3] = q13 + q22;
    out[0] = u2 - u2;
    out[1] = u2;
