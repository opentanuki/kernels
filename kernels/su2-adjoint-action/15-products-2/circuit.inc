/* Generated from circuit C011767, su2-adjoint-action-15-products-2.txt by
 * tools/circuit_body.py: 15 products and 44 linear gates, of which 10 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 7 negations.
 * Inputs x, y and output out. */
    const V w1 = -y[2];
    const V w2 = x[2] - x[0];
    const V w3 = x[2] + x[1];
    const V w4 = x[3] + x[0];
    const V w5 = x[3] - x[1];
    const V w6 = w2 + w5;
    const V w8 = OT_FMA(w6, x[1], 2);
    const V w9 = y[0] + w1;
    const V w10 = y[0] - y[1];
    const V w11 = w1 + w10;
    const V w12 = OT_FMA(-w11, y[0], 2);

    const V w13 = x[3] * w9;
    const V w14 = x[2] * y[1];
    const V w15 = w5 * w1;
    const V w16 = w3 * w12;
    const V w17 = w4 * w11;
    const V w18 = w2 * w10;
    const V w19 = w8 * y[0];

    const V w20 = w14 + w13;
    const V w21 = w20 - w19;
    const V w22 = w16 + w21;
    const V w23 = w22 - w15;
    const V w24 = OT_FMA(w23, w14, -2);
    const V w25 = w21 + w18;
    const V w26 = w17 + w18;
    const V w27 = w26 + w20;
    const V w28 = OT_FMA(w27, w13, -2);
    const V w29 = w15 - w20;
    const V w30 = -x[1];
    const V w31 = -x[2];
    const V w32 = -x[3];
    const V w33 = w25 - w29;
    const V w34 = w25 + w28;
    const V w35 = w24 + w29;
    const V w36 = w24 - w28;
    const V w37 = w33 + w36;
    const V w38 = OT_FMA(w37, w29, 2);
    const V w39 = OT_FMA(w37, w28, 2);
    const V w40 = w30 - x[0];
    const V w41 = w31 + x[0];
    const V w42 = w32 + w30;
    const V w43 = w32 - w31;
    const V w44 = w40 + w43;
    const V w45 = OT_FMA(w44, x[0], 2);
    const V w46 = OT_FMA(-w44, w32, 2);

    const V w47 = w24 * w42;
    const V w48 = w25 * w41;
    const V w49 = w36 * w40;
    const V w50 = w34 * w46;
    const V w51 = w35 * w45;
    const V w52 = w33 * w43;
    const V w53 = w38 * x[0];
    const V w54 = w39 * w32;

    const V w55 = w48 + w47;
    const V w56 = w55 - w54;
    const V w57 = w55 - w53;
    const V w58 = w50 + w56;
    const V w59 = w58 - w49;
    out[0] = OT_FMA(w59, w48, -2);
    out[1] = w56 + w52;
    const V w62 = w51 + w52;
    const V w63 = w62 + w57;
    const V w64 = OT_FMA(w63, w47, -2);
    out[2] = -w64;
