/* Generated from circuit C010542,
 * matrix-multiplication-4-products-m1-n2-p2-2.txt by tools/circuit_body.py:
 * 4 products and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w1 = x[0] + y[2];
    const V w2 = x[1] + y[0];

    const V w3 = w1 * w2;

    const V w4 = x[0] - y[2];
    const V w5 = x[1] - y[0];

    const V w6 = w4 * w5;

    const V w7 = w3 + w6;
    const V w8 = 0.5f*w7;
    const V w9 = x[0] + y[3];
    const V w10 = x[1] + y[1];

    const V w11 = w9 * w10;

    const V w12 = x[0] - y[3];
    const V w13 = x[1] - y[1];

    const V w14 = w12 * w13;

    const V w15 = w11 + w14;
    const V w16 = 0.5f*w15;
    out[0] = w3 - w8;
    out[1] = w11 - w16;
