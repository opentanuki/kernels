/* Generated from circuit C011720, matrix-permanent-32-products-n3.txt by
 * tools/circuit_body.py: 32 products and 143 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 16 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V w1 = x[0] + x[1] + x[2] + x[3] + x[4] + x[5] + x[6] + x[7] + x[8];

    const V w2 = w1 * w1;
    const V w3 = w2 * w1;

    const V w4 = x[0] + x[1] - x[2] + x[3] + x[4] - x[5] + x[6] + x[7] - x[8];

    const V w5 = w4 * w4;
    const V w6 = w5 * w4;

    const V w7 = x[0] - x[1] + x[2] + x[3] - x[4] + x[5] + x[6] - x[7] + x[8];

    const V w8 = w7 * w7;
    const V w9 = w8 * w7;

    const V w10 = x[0] - x[1] - x[2] + x[3] - x[4] - x[5] + x[6] - x[7] - x[8];

    const V w11 = w10 * w10;
    const V w12 = w11 * w10;

    const V w13 = x[0] + x[1] + x[2] + x[3] + x[4] + x[5] - x[6] - x[7] - x[8];

    const V w14 = w13 * w13;
    const V w15 = w14 * w13;

    const V w16 = x[0] + x[1] - x[2] + x[3] + x[4] - x[5] - x[6] - x[7] + x[8];

    const V w17 = w16 * w16;
    const V w18 = w17 * w16;

    const V w19 = x[0] - x[1] + x[2] + x[3] - x[4] + x[5] - x[6] + x[7] - x[8];

    const V w20 = w19 * w19;
    const V w21 = w20 * w19;

    const V w22 = x[0] - x[1] - x[2] + x[3] - x[4] - x[5] - x[6] + x[7] + x[8];

    const V w23 = w22 * w22;
    const V w24 = w23 * w22;

    const V w25 = x[0] + x[1] + x[2] - x[3] - x[4] - x[5] + x[6] + x[7] + x[8];

    const V w26 = w25 * w25;
    const V w27 = w26 * w25;

    const V w28 = x[0] + x[1] - x[2] - x[3] - x[4] + x[5] + x[6] + x[7] - x[8];

    const V w29 = w28 * w28;
    const V w30 = w29 * w28;

    const V w31 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7] + x[8];

    const V w32 = w31 * w31;
    const V w33 = w32 * w31;

    const V w34 = x[0] - x[1] - x[2] - x[3] + x[4] + x[5] + x[6] - x[7] - x[8];

    const V w35 = w34 * w34;
    const V w36 = w35 * w34;

    const V w37 = x[0] + x[1] + x[2] - x[3] - x[4] - x[5] - x[6] - x[7] - x[8];

    const V w38 = w37 * w37;
    const V w39 = w38 * w37;

    const V w40 = x[0] + x[1] - x[2] - x[3] - x[4] + x[5] - x[6] - x[7] + x[8];

    const V w41 = w40 * w40;
    const V w42 = w41 * w40;

    const V w43 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] - x[6] + x[7] - x[8];

    const V w44 = w43 * w43;
    const V w45 = w44 * w43;

    const V w46 = x[0] - x[1] - x[2] - x[3] + x[4] + x[5] - x[6] + x[7] + x[8];

    const V w47 = w46 * w46;
    const V w48 = w47 * w46;

    out[0] = OT_RATIO(1, 96)*w3 - OT_RATIO(1, 96)*w6 - OT_RATIO(1, 96)*w9 + OT_RATIO(1, 96)*w12 - OT_RATIO(1, 96)*w15 + OT_RATIO(1, 96)*w18 + OT_RATIO(1, 96)*w21 - OT_RATIO(1, 96)*w24 - OT_RATIO(1, 96)*w27 + OT_RATIO(1, 96)*w30 + OT_RATIO(1, 96)*w33 - OT_RATIO(1, 96)*w36 + OT_RATIO(1, 96)*w39 - OT_RATIO(1, 96)*w42 - OT_RATIO(1, 96)*w45 + OT_RATIO(1, 96)*w48;
