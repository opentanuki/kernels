/* Generated from circuit C011766,
 * even-exterior-algebra-inverse-3-products-n3-2.txt by
 * tools/circuit_body.py: 3 products and 0 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 0 separate scalings and
 * 3 negations. Inputs x and output out. */
    const V w1 = 1 / x[0];
    const V w2 = x[1] * w1;

    const V w3 = -w2;
    out[1] = w3 / x[0];

    const V w5 = x[2] * w1;

    const V w6 = -w5;
    out[2] = w6 / x[0];

    const V w8 = x[3] * w1;

    const V w9 = -w8;
    out[3] = w9 / x[0];
    out[0] = w1;
