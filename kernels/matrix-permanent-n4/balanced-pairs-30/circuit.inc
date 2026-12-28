/* Generated from circuit C003639, matrix-permanent-balanced-pairs-30-n4.txt
 * by tools/circuit_body.py: 30 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[0] * x[5];
    const V w1 = x[1] * x[4];

    const V w2 = w0 + w1;

    const V w3 = x[0] * x[6];
    const V w4 = x[2] * x[4];

    const V w5 = w3 + w4;

    const V w6 = x[0] * x[7];
    const V w7 = x[3] * x[4];

    const V w8 = w6 + w7;

    const V w9 = x[1] * x[6];
    const V w10 = x[2] * x[5];

    const V w11 = w9 + w10;

    const V w12 = x[1] * x[7];
    const V w13 = x[3] * x[5];

    const V w14 = w12 + w13;

    const V w15 = x[2] * x[7];
    const V w16 = x[3] * x[6];

    const V w17 = w15 + w16;

    const V w18 = x[8] * x[13];
    const V w19 = x[9] * x[12];

    const V w20 = w18 + w19;

    const V w21 = x[8] * x[14];
    const V w22 = x[10] * x[12];

    const V w23 = w21 + w22;

    const V w24 = x[8] * x[15];
    const V w25 = x[11] * x[12];

    const V w26 = w24 + w25;

    const V w27 = x[9] * x[14];
    const V w28 = x[10] * x[13];

    const V w29 = w27 + w28;

    const V w30 = x[9] * x[15];
    const V w31 = x[11] * x[13];

    const V w32 = w30 + w31;

    const V w33 = x[10] * x[15];
    const V w34 = x[11] * x[14];

    const V w35 = w33 + w34;

    const V w36 = w2 * w35;
    const V w37 = w5 * w32;
    const V w38 = w8 * w29;
    const V w39 = w11 * w26;
    const V w40 = w14 * w23;
    const V w41 = w17 * w20;

    const V l44 = w36 + w37;
    const V l45 = w38 + w39;
    const V l46 = w40 + w41;
    const V l47 = l44 + l45;
    out[0] = l46 + l47;
