/* Generated from circuit C009694, quaternion-multiplication-8-products-4.txt
 * by tools/circuit_body.py: 8 products and 44 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w1 = x[0] - x[1] - x[2] - x[3];
    const V w2 = y[2] - y[3];

    const V w3 = w1 * w2;

    const V w4 = x[0] - x[1] + x[2] + x[3];
    const V w5 = y[2] + y[3];

    const V w6 = w4 * w5;

    const V w7 = x[0] + x[1] - x[2] + x[3];
    const V w8 = y[0] + y[1];

    const V w9 = w7 * w8;

    const V w10 = x[0] + x[1] + x[2] - x[3];
    const V w11 = y[0] - y[1];

    const V w12 = w10 * w11;

    const V w13 = x[0] - x[1] - x[2] + x[3];
    const V w14 = y[0] + y[2];

    const V w15 = w13 * w14;

    const V w16 = x[0] - x[1] + x[2] - x[3];
    const V w17 = y[1] + y[3];

    const V w18 = w16 * w17;

    const V w19 = x[0] + x[1] - x[2] - x[3];
    const V w20 = y[0] - y[2];

    const V w21 = w19 * w20;

    const V w22 = x[0] + x[1] + x[2] + x[3];
    const V w23 = y[1] - y[3];

    const V w24 = w22 * w23;

    out[0] = OT_FMA(OT_FMA(OT_FMA(-0.5f*w6, w12, 0.5f), w15, 0.5f), w18, 0.5f);
    out[1] = OT_FMA(OT_FMA(OT_FMA(0.5f*w3, w9, 0.5f), w15, -0.5f), w18, 0.5f);
    out[2] = OT_FMA(OT_FMA(OT_FMA(0.5f*w6, w12, 0.5f), w21, -0.5f), w24, 0.5f);
    out[3] = OT_FMA(OT_FMA(OT_FMA(-0.5f*w3, w9, 0.5f), w21, -0.5f), w24, -0.5f);
