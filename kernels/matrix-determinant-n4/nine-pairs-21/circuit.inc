/* Generated from circuit C003681, matrix-determinant-nine-pairs-21-n4.txt by
 * tools/circuit_body.py: 21 products and 40 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[1] + x[2];
    const V w1 = x[1] - x[0];
    const V w2 = x[0] + x[3];
    const V w3 = w0 + x[3];
    const V w4 = w2 + x[2];
    const V w5 = x[5] + x[7];
    const V w6 = x[4] + x[6];
    const V w7 = w5 + x[6];
    const V w8 = w6 + x[7];
    const V w9 = w6 + w5;

    const V w10 = x[0] * w8;
    const V w11 = w4 * x[4];
    const V w12 = x[1] * w7;
    const V w13 = w3 * x[5];
    const V w14 = x[2] * x[7];
    const V w15 = x[3] * x[6];
    const V w16 = w1 * w9;
    const V w17 = w2 * w6;
    const V w18 = w0 * w5;

    const V w19 = x[9] + x[10];
    const V w20 = x[9] - x[8];
    const V w21 = x[8] + x[11];
    const V w22 = w19 + x[11];
    const V w23 = w21 + x[10];
    const V w24 = x[13] + x[15];
    const V w25 = x[12] + x[14];
    const V w26 = w24 + x[14];
    const V w27 = w25 + x[15];
    const V w28 = w25 + w24;

    const V w29 = x[8] * w27;
    const V w30 = w23 * x[12];
    const V w31 = x[9] * w26;
    const V w32 = w22 * x[13];
    const V w33 = x[10] * x[15];
    const V w34 = x[11] * x[14];
    const V w35 = w20 * w28;
    const V w36 = w21 * w25;
    const V w37 = w19 * w24;

    const V w38 = w34 + w15;
    const V w39 = w33 + w14;
    const V w40 = w31 + w12;
    const V w41 = w29 + w10;
    const V l44 = w36 - w38;
    const V w42 = l44 + w17;
    const V l46 = w39 - w18;
    const V w43 = l46 - w37;
    const V l48 = w41 + w35;
    const V l49 = w40 - w16;
    const V w44 = l49 - l48;
    const V l51 = w42 - w11;
    const V w45 = l51 - w30;
    const V w46 = w41 - w42;
    const V w47 = w43 + w40;
    const V l55 = w43 + w32;
    const V w48 = l55 + w13;
    const V w49 = w39 - w38;

    const V w50 = w44 * w49;
    const V w51 = w45 * w48;
    const V w52 = w46 * w47;

    const V l61 = w52 + w51;
    out[0] = l61 + w50;
