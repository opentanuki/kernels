/* Generated from circuit C009975,
 * elementary-abelian-2-group-algebra-squaring-8-products-n3.txt by
 * tools/circuit_body.py: 8 products and 48 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[0] - x[1];
    const V w2 = x[2] + x[3];
    const V w3 = x[2] - x[3];
    const V w4 = w0 + w2;
    const V w5 = w1 + w3;
    const V w6 = w0 - w2;
    const V w7 = w1 - w3;
    const V w8 = x[4] + x[5];
    const V w9 = x[4] - x[5];
    const V w10 = x[6] + x[7];
    const V w11 = x[6] - x[7];
    const V w12 = w8 + w10;
    const V w13 = w9 + w11;
    const V w14 = w8 - w10;
    const V w15 = w9 - w11;
    const V w16 = w4 + w12;
    const V w17 = w5 + w13;
    const V w18 = w6 + w14;
    const V w19 = w7 + w15;
    const V w20 = w4 - w12;
    const V w21 = w5 - w13;
    const V w22 = w6 - w14;
    const V w23 = w7 - w15;

    const V w24 = w16 * w16;
    const V w25 = w17 * w17;
    const V w26 = w18 * w18;
    const V w27 = w19 * w19;
    const V w28 = w20 * w20;
    const V w29 = w21 * w21;
    const V w30 = w22 * w22;
    const V w31 = w23 * w23;

    const V w32 = w31 + w30;
    const V w33 = w29 + w28;
    const V w34 = w27 + w26;
    const V w35 = w25 + w24;
    const V w36 = w31 + w29;
    const V w37 = w32 + w33;
    const V w38 = w27 + w25;
    const V w39 = w34 + w35;
    const V w40 = w31 + w27;
    const V w41 = w32 + w34;
    const V w42 = w36 + w38;
    const V w43 = w37 + w39;
    const V w44 = 0.125f*w43;
    const V w45 = 0.25f*w42;
    const V w46 = 0.25f*w41;
    const V w47 = 0.5f*w40;
    const V w48 = 0.25f*w37;
    const V w49 = 0.5f*w36;
    const V w50 = 0.5f*w32;
    const V w51 = w44 - w45;
    const V w52 = w47 - w46;
    const V w53 = w49 - w48;
    const V w54 = w50 - w31;
    const V w55 = w44 - w46;
    const V w56 = w51 + w52;
    const V w57 = w50 - w48;
    const V w58 = w53 + w54;
    out[4] = w44 - w48;
    out[5] = w51 + w53;
    out[6] = w55 + w57;
    out[7] = w56 + w58;
    out[0] = w44;
    out[1] = w51;
    out[2] = w55;
    out[3] = w56;
