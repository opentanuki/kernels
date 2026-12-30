/* Generated from circuit C010552,
 * matrix-multiplication-19-products-m6-n2-p2.txt by tools/circuit_body.py:
 * 19 products and 51 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[2];
    const V w2 = x[0] + x[4];
    const V w3 = x[0] + x[6];
    const V w4 = x[0] + x[8];
    const V w5 = x[0] + x[10];

    const V w6 = w1 * x[3];
    const V w7 = w2 * x[5];
    const V w8 = w3 * x[7];
    const V w9 = w4 * x[9];
    const V w10 = w5 * x[11];

    const V w11 = x[0] + y[2];

    const V w12 = y[0] * w11;

    const V w13 = x[1] - y[0];

    const V w14 = y[2] * w13;

    out[0] = w12 + w14;
    const V w16 = y[0] + x[3];
    const V w17 = y[2] + w1;

    const V w18 = w16 * w17;

    out[2] = w18 - w12 - w6;
    const V w20 = y[0] + x[5];
    const V w21 = y[2] + w2;

    const V w22 = w20 * w21;

    out[4] = w22 - w12 - w7;
    const V w24 = y[0] + x[7];
    const V w25 = y[2] + w3;

    const V w26 = w24 * w25;

    out[6] = w26 - w12 - w8;
    const V w28 = y[0] + x[9];
    const V w29 = y[2] + w4;

    const V w30 = w28 * w29;

    out[8] = w30 - w12 - w9;
    const V w32 = y[0] + x[11];
    const V w33 = y[2] + w5;

    const V w34 = w32 * w33;

    out[10] = w34 - w12 - w10;
    const V w36 = x[0] + y[3];

    const V w37 = y[1] * w36;

    const V w38 = x[1] - y[1];

    const V w39 = y[3] * w38;

    out[1] = w37 + w39;
    const V w41 = y[1] + x[3];
    const V w42 = y[3] + w1;

    const V w43 = w41 * w42;

    out[3] = w43 - w37 - w6;
    const V w45 = y[1] + x[5];
    const V w46 = y[3] + w2;

    const V w47 = w45 * w46;

    out[5] = w47 - w37 - w7;
    const V w49 = y[1] + x[7];
    const V w50 = y[3] + w3;

    const V w51 = w49 * w50;

    out[7] = w51 - w37 - w8;
    const V w53 = y[1] + x[9];
    const V w54 = y[3] + w4;

    const V w55 = w53 * w54;

    out[9] = w55 - w37 - w9;
    const V w57 = y[1] + x[11];
    const V w58 = y[3] + w5;

    const V w59 = w57 * w58;

    out[11] = w59 - w37 - w10;
