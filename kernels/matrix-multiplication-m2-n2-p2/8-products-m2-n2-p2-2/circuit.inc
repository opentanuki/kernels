/* Generated from circuit C009882,
 * matrix-multiplication-8-products-m2-n2-p2-2.txt by tools/circuit_body.py:
 * 8 products and 16 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V w0 = x[0] * x[1];
    const V w1 = x[2] * x[3];
    const V w2 = y[0] * y[2];
    const V w3 = y[1] * y[3];

    const V w4 = x[0] + y[2];
    const V w5 = x[1] + y[0];

    const V w6 = w4 * w5;

    const V w7 = w6 - w0;
    out[0] = w7 - w2;
    const V w9 = x[0] + y[3];
    const V w10 = x[1] + y[1];

    const V w11 = w9 * w10;

    const V w12 = w11 - w0;
    out[1] = w12 - w3;
    const V w14 = x[2] + y[2];
    const V w15 = x[3] + y[0];

    const V w16 = w14 * w15;

    const V w17 = w16 - w1;
    out[2] = w17 - w2;
    const V w19 = x[2] + y[3];
    const V w20 = x[3] + y[1];

    const V w21 = w19 * w20;

    const V w22 = w21 - w1;
    out[3] = w22 - w3;
