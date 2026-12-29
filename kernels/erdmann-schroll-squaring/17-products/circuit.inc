/* Generated from circuit C010015, erdmann-schroll-squaring-17-products.txt
 * by tools/circuit_body.py: 17 products and 34 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 4 negations.
 * Inputs x and output out. */
    const V w1 = x[0] + x[1];
    const V w2 = x[5] + x[6];

    const V w3 = x[2] * x[3];

    const V w4 = w1 + x[2] + x[3];
    const V w5 = w2 + x[7] + x[8];

    const V w6 = w4 * w5;

    const V w7 = -x[3];
    const V w8 = w1 + x[2] + w7;
    const V w9 = -x[8];
    const V w10 = w2 + x[7] + w9;

    const V w11 = w8 * w10;

    const V w12 = -x[2];
    const V w13 = w1 + w12 + x[3];
    const V w14 = -x[7];
    const V w15 = w2 + w14 + x[8];

    const V w16 = w13 * w15;

    const V w17 = w1 + w12 + w7;
    const V w18 = w2 + w14 + w9;

    const V w19 = w17 * w18;

    out[7] = OT_FMA(OT_FMA(OT_FMA(0.25f*w6, w11, 0.25f), w16, -0.25f), w19, -0.25f);
    out[8] = OT_FMA(OT_FMA(OT_FMA(0.25f*w6, w11, -0.25f), w16, 0.25f), w19, -0.25f);
    const V w22 = OT_FMA(OT_FMA(OT_FMA(0.25f*w6, w11, -0.25f), w16, -0.25f), w19, 0.25f);

    const V w23 = x[0] * x[4];

    out[4] = 2*w23;

    const V w25 = x[0] * x[5];

    const V w26 = 2*w25;
    out[5] = w26 + w3;

    const V w28 = x[1] * x[6];

    const V w29 = 2*w28;
    out[6] = w29 + w3;

    const V w31 = x[0] * x[9];

    const V w32 = 2*w31;
    const V w33 = w32 + w22;

    const V w34 = x[5] * x[5];
    const V w35 = x[4] * x[4];

    out[9] = w33 + w34 + w35;

    const V w37 = x[1] * x[10];

    const V w38 = 2*w37;

    const V w39 = x[6] * x[6];

    out[10] = w38 + w39 + w22;

    out[0] = x[0] * x[0];
    out[1] = x[1] * x[1];
    out[2] = w1 * x[2];
    out[3] = w1 * x[3];
