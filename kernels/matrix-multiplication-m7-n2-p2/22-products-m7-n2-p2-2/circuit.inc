/* Generated from circuit C010556,
 * matrix-multiplication-22-products-m7-n2-p2-2.txt by tools/circuit_body.py:
 * 22 products and 60 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[2];
    const V w2 = x[0] + x[4];
    const V w3 = x[0] + x[6];
    const V w4 = x[0] + x[8];
    const V w5 = x[0] + x[10];
    const V w6 = x[0] + x[12];

    const V w7 = w1 * x[3];
    const V w8 = w2 * x[5];
    const V w9 = w3 * x[7];
    const V w10 = w4 * x[9];
    const V w11 = w5 * x[11];
    const V w12 = w6 * x[13];

    const V w13 = x[0] + y[2];

    const V w14 = y[0] * w13;

    const V w15 = x[1] - y[0];

    const V w16 = y[2] * w15;

    out[0] = w14 + w16;
    const V w18 = y[0] + x[3];
    const V w19 = y[2] + w1;

    const V w20 = w18 * w19;

    out[2] = w20 - w14 - w7;
    const V w22 = y[0] + x[5];
    const V w23 = y[2] + w2;

    const V w24 = w22 * w23;

    out[4] = w24 - w14 - w8;
    const V w26 = y[0] + x[7];
    const V w27 = y[2] + w3;

    const V w28 = w26 * w27;

    out[6] = w28 - w14 - w9;
    const V w30 = y[0] + x[9];
    const V w31 = y[2] + w4;

    const V w32 = w30 * w31;

    out[8] = w32 - w14 - w10;
    const V w34 = y[0] + x[11];
    const V w35 = y[2] + w5;

    const V w36 = w34 * w35;

    out[10] = w36 - w14 - w11;
    const V w38 = y[0] + x[13];
    const V w39 = y[2] + w6;

    const V w40 = w38 * w39;

    out[12] = w40 - w14 - w12;
    const V w42 = x[0] + y[3];

    const V w43 = y[1] * w42;

    const V w44 = x[1] - y[1];

    const V w45 = y[3] * w44;

    out[1] = w43 + w45;
    const V w47 = y[1] + x[3];
    const V w48 = y[3] + w1;

    const V w49 = w47 * w48;

    out[3] = w49 - w43 - w7;
    const V w51 = y[1] + x[5];
    const V w52 = y[3] + w2;

    const V w53 = w51 * w52;

    out[5] = w53 - w43 - w8;
    const V w55 = y[1] + x[7];
    const V w56 = y[3] + w3;

    const V w57 = w55 * w56;

    out[7] = w57 - w43 - w9;
    const V w59 = y[1] + x[9];
    const V w60 = y[3] + w4;

    const V w61 = w59 * w60;

    out[9] = w61 - w43 - w10;
    const V w63 = y[1] + x[11];
    const V w64 = y[3] + w5;

    const V w65 = w63 * w64;

    out[11] = w65 - w43 - w11;
    const V w67 = y[1] + x[13];
    const V w68 = y[3] + w6;

    const V w69 = w67 * w68;

    out[13] = w69 - w43 - w12;
