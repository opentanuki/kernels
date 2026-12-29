/* Generated from circuit C010059,
 * characteristic-polynomial-2-products-n2-2.txt by tools/circuit_body.py: 2
 * products and 2 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 3 negations. Inputs x and output out. */
    const V w1 = -x[3];
    const V w2 = -x[0];

    const V w3 = x[1] * x[2];

    const V w4 = -w3;
    out[1] = w1 + w2;

    const V w6 = w2 * w1;

    out[0] = w6 + w4;
