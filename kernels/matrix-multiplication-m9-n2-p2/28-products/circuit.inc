/* Generated from circuit C010565,
 * matrix-multiplication-28-products-m9-n2-p2.txt by tools/circuit_body.py:
 * 28 products and 78 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[2];
    const V w2 = x[0] + x[4];
    const V w3 = x[0] + x[6];
    const V w4 = x[0] + x[8];
    const V w5 = x[0] + x[10];
    const V w6 = x[0] + x[12];
    const V w7 = x[0] + x[14];
    const V w8 = x[0] + x[16];

    const V w9 = w1 * x[3];
    const V w10 = w2 * x[5];
    const V w11 = w3 * x[7];
    const V w12 = w4 * x[9];
    const V w13 = w5 * x[11];
    const V w14 = w6 * x[13];
    const V w15 = w7 * x[15];
    const V w16 = w8 * x[17];

    const V w17 = x[0] + y[2];

    const V w18 = y[0] * w17;

    const V w19 = x[1] - y[0];

    const V w20 = y[2] * w19;

    out[0] = w18 + w20;
    const V w22 = y[0] + x[3];
    const V w23 = y[2] + w1;

    const V w24 = w22 * w23;

    out[2] = w24 - w18 - w9;
    const V w26 = y[0] + x[5];
    const V w27 = y[2] + w2;

    const V w28 = w26 * w27;

    out[4] = w28 - w18 - w10;
    const V w30 = y[0] + x[7];
    const V w31 = y[2] + w3;

    const V w32 = w30 * w31;

    out[6] = w32 - w18 - w11;
    const V w34 = y[0] + x[9];
    const V w35 = y[2] + w4;

    const V w36 = w34 * w35;

    out[8] = w36 - w18 - w12;
    const V w38 = y[0] + x[11];
    const V w39 = y[2] + w5;

    const V w40 = w38 * w39;

    out[10] = w40 - w18 - w13;
    const V w42 = y[0] + x[13];
    const V w43 = y[2] + w6;

    const V w44 = w42 * w43;

    out[12] = w44 - w18 - w14;
    const V w46 = y[0] + x[15];
    const V w47 = y[2] + w7;

    const V w48 = w46 * w47;

    out[14] = w48 - w18 - w15;
    const V w50 = y[0] + x[17];
    const V w51 = y[2] + w8;

    const V w52 = w50 * w51;

    out[16] = w52 - w18 - w16;
    const V w54 = x[0] + y[3];

    const V w55 = y[1] * w54;

    const V w56 = x[1] - y[1];

    const V w57 = y[3] * w56;

    out[1] = w55 + w57;
    const V w59 = y[1] + x[3];
    const V w60 = y[3] + w1;

    const V w61 = w59 * w60;

    out[3] = w61 - w55 - w9;
    const V w63 = y[1] + x[5];
    const V w64 = y[3] + w2;

    const V w65 = w63 * w64;

    out[5] = w65 - w55 - w10;
    const V w67 = y[1] + x[7];
    const V w68 = y[3] + w3;

    const V w69 = w67 * w68;

    out[7] = w69 - w55 - w11;
    const V w71 = y[1] + x[9];
    const V w72 = y[3] + w4;

    const V w73 = w71 * w72;

    out[9] = w73 - w55 - w12;
    const V w75 = y[1] + x[11];
    const V w76 = y[3] + w5;

    const V w77 = w75 * w76;

    out[11] = w77 - w55 - w13;
    const V w79 = y[1] + x[13];
    const V w80 = y[3] + w6;

    const V w81 = w79 * w80;

    out[13] = w81 - w55 - w14;
    const V w83 = y[1] + x[15];
    const V w84 = y[3] + w7;

    const V w85 = w83 * w84;

    out[15] = w85 - w55 - w15;
    const V w87 = y[1] + x[17];
    const V w88 = y[3] + w8;

    const V w89 = w87 * w88;

    out[17] = w89 - w55 - w16;
