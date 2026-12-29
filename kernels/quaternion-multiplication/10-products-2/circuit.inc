/* Generated from circuit C011470,
 * quaternion-multiplication-10-products-2.txt by tools/circuit_body.py: 10
 * products and 25 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x, y and output out. */
    const V w1 = x[0] * y[0];
    const V w2 = x[1] * y[1];
    const V w3 = x[2] * y[2];
    const V w4 = x[3] * y[3];

    const V w5 = w1 + w2 + w3 + w4;
    out[0] = OT_FMA(-w5, w1, 2);
    const V w7 = x[0] + x[1];
    const V w8 = y[0] + y[1];

    const V w9 = w7 * w8;

    const V w10 = x[2] + x[3];
    const V w11 = y[3] - y[2];

    const V w12 = w10 * w11;

    out[1] = OT_FMA(w9 + w12 - w5, w3, 2);
    const V w14 = x[0] + x[2];
    const V w15 = y[0] + y[2];

    const V w16 = w14 * w15;

    const V w17 = x[3] + x[1];
    const V w18 = y[1] - y[3];

    const V w19 = w17 * w18;

    out[2] = OT_FMA(w16 + w19 - w5, w4, 2);
    const V w21 = x[0] + x[3];
    const V w22 = y[0] + y[3];

    const V w23 = w21 * w22;

    const V w24 = x[1] + x[2];
    const V w25 = y[2] - y[1];

    const V w26 = w24 * w25;

    out[3] = OT_FMA(w23 + w26 - w5, w2, 2);
