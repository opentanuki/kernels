/* Generated from circuit C009962,
 * superform-jordan-superalgebra-multiplication-7-products-m1-n1.txt by
 * tools/circuit_body.py: 7 products and 17 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w1 = x[0] + x[1];
    const V w2 = y[0] + y[1];

    const V w3 = w1 * w2;

    const V w4 = x[0] - x[1];
    const V w5 = y[0] - y[1];

    const V w6 = w4 * w5;

    const V w7 = w3 - w6;
    out[1] = 0.5f*w7;

    const V w9 = x[2] * y[3];
    const V w10 = x[3] * y[2];

    const V w11 = x[0] + x[2];
    const V w12 = y[3] - y[0];

    const V w13 = w11 * w12;

    const V w14 = w13 - w9;
    const V w15 = y[2] + y[3] - y[0];

    const V w16 = x[0] * w15;

    const V w17 = x[0] + x[2] + x[3];

    const V w18 = w17 * y[0];

    const V w19 = w9 - w10;
    out[2] = w16 - w14;
    out[3] = w14 + w18;
    out[0] = OT_FMA(0.5f*w3, w6, 0.5f) + w19;
