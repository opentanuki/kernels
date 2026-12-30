/* Generated from circuit C012150, exterior-product-32-products-n3.txt by
 * tools/circuit_body.py: 32 products and 47 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 7 negations.
 * Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V w2 = x[0] * y[1];
    const V w3 = x[1] * y[0];
    const V w4 = x[1] * y[1];
    const V w5 = x[0] * y[2];
    const V w6 = x[2] * y[0];
    const V w7 = x[2] * y[2];
    const V w8 = x[0] * y[3];

    const V w9 = x[1] + x[2];
    const V w10 = y[1] + y[2];

    const V w11 = w9 * w10;

    const V w12 = x[1] + x[2];

    const V w13 = w12 * y[3];
    const V w14 = x[3] * y[0];

    const V w15 = y[1] + y[2];

    const V w16 = x[3] * w15;
    const V w17 = x[0] * y[4];
    const V w18 = x[4] * y[0];
    const V w19 = x[4] * y[4];

    const V w20 = -y[5];

    const V w21 = x[0] * w20;

    const V w22 = x[1] + x[4];
    const V w23 = y[1] + y[4];

    const V w24 = w22 * w23;

    const V w25 = x[1] + x[4];
    const V w26 = -y[5];

    const V w27 = w25 * w26;

    const V w28 = -x[5];

    const V w29 = w28 * y[0];

    const V w30 = -x[5];
    const V w31 = y[1] + y[4];

    const V w32 = w30 * w31;
    const V w33 = x[0] * y[6];

    const V w34 = x[2] + x[4];
    const V w35 = y[2] + y[4];

    const V w36 = w34 * w35;

    const V w37 = x[2] + x[4];

    const V w38 = w37 * y[6];
    const V w39 = x[6] * y[0];

    const V w40 = y[2] + y[4];

    const V w41 = x[6] * w40;
    const V w42 = x[0] * y[7];

    const V w43 = x[1] + x[2] + x[4];
    const V w44 = y[3] - y[5] + y[6];

    const V w45 = w43 * w44;

    const V w46 = x[3] - x[5] + x[6];
    const V w47 = y[1] + y[2] + y[4];

    const V w48 = w46 * w47;
    const V w49 = x[7] * y[0];
    const V w50 = x[1] * y[4];
    const V w51 = x[2] * y[1];
    const V w52 = x[4] * y[2];

    out[1] = w2 + w3;
    out[2] = w5 + w6;
    out[3] = OT_FMA(-w4 - w7 + w8 + w11 + w14, w51, -2);
    out[4] = w17 + w18;
    out[5] = OT_FMA(w4 + w19 - w21 - w24 - w29, w50, 2);
    out[6] = OT_FMA(-w7 - w19 + w33 + w36 + w39, w52, -2);
    out[7] = -w13 - w16 - w27 - w32 - w38 - w41 + w42 + w45 + w48 + w49;
