/* Generated from circuit C003665,
 * characteristic-polynomial-minor-pfaffian-36-n4.txt by
 * tools/circuit_body.py: 36 products and 36 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V w0 = x[0] * x[5];
    const V w1 = x[1] * x[4];

    const V w2 = w0 - w1;

    const V w3 = x[0] * x[6];
    const V w4 = x[2] * x[4];

    const V w5 = w3 - w4;

    const V w6 = x[0] * x[7];
    const V w7 = x[3] * x[4];

    const V w8 = w6 - w7;

    const V w9 = x[1] * x[6];
    const V w10 = x[2] * x[5];

    const V w11 = w9 - w10;

    const V w12 = x[1] * x[7];
    const V w13 = x[3] * x[5];

    const V w14 = w12 - w13;

    const V w15 = x[2] * x[7];
    const V w16 = x[3] * x[6];

    const V w17 = w15 - w16;

    const V w18 = x[8] * x[13];
    const V w19 = x[9] * x[12];

    const V w20 = w18 - w19;

    const V w21 = x[8] * x[14];
    const V w22 = x[10] * x[12];

    const V w23 = w21 - w22;

    const V w24 = x[8] * x[15];
    const V w25 = x[11] * x[12];

    const V w26 = w24 - w25;

    const V w27 = x[9] * x[14];
    const V w28 = x[10] * x[13];

    const V w29 = w27 - w28;

    const V w30 = x[9] * x[15];
    const V w31 = x[11] * x[13];

    const V w32 = w30 - w31;

    const V w33 = x[10] * x[15];
    const V w34 = x[11] * x[14];

    const V w35 = w33 - w34;
    const V w36 = w2 + w20;
    const V w37 = w5 + w23;
    const V w38 = w8 + w26;
    const V w39 = w11 + w29;
    const V w40 = w14 + w32;
    const V w41 = w17 + w35;

    const V w42 = w36 * w41;
    const V w43 = w37 * w40;
    const V w44 = w38 * w39;

    const V l47 = w42 - w43;
    out[0] = w44 + l47;
    const V w46 = x[0] + x[5];
    const V w47 = x[6] - x[12];
    const V w48 = x[7] + x[8];
    const V w49 = x[2] + x[13];
    const V w50 = x[9] - x[3];
    const V w51 = x[10] + x[15];

    const V w52 = w46 * w51;
    const V w53 = w47 * w50;
    const V w54 = w48 * w49;

    const V l58 = w53 + w54;
    const V w55 = w52 - l58;

    const V w56 = w36 * w51;
    const V w57 = w37 * w50;
    const V w58 = w38 * w49;
    const V w59 = w39 * w48;
    const V w60 = w40 * w47;
    const V w61 = w41 * w46;

    const V l66 = w56 + w59;
    const V l67 = w57 - w61;
    const V l68 = w58 + w60;
    const V l69 = l67 - l66;
    out[1] = l68 + l69;
    const V l71 = w36 + w41;
    out[2] = w55 + l71;
    out[3] = -w46 - w51;
