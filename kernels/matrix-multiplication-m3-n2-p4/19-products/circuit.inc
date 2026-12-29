/* Generated from circuit C010213,
 * matrix-multiplication-19-products-m3-n2-p4.txt by tools/circuit_body.py:
 * 19 products and 48 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V w1 = x[0] * x[1];
    const V w2 = x[2] * x[3];
    const V w3 = x[4] * x[5];
    const V w4 = y[0] * y[4];
    const V w5 = y[1] * y[5];
    const V w6 = y[2] * y[6];
    const V w7 = y[3] * y[7];

    const V w8 = x[0] + y[4];
    const V w9 = x[1] + y[0];

    const V w10 = w8 * w9;

    out[0] = w10 - w1 - w4;
    const V w12 = x[0] + y[5];
    const V w13 = x[1] + y[1];

    const V w14 = w12 * w13;

    out[1] = w14 - w1 - w5;
    const V w16 = x[0] + y[6];
    const V w17 = x[1] + y[2];

    const V w18 = w16 * w17;

    out[2] = w18 - w1 - w6;
    const V w20 = x[0] + y[7];
    const V w21 = x[1] + y[3];

    const V w22 = w20 * w21;

    out[3] = w22 - w1 - w7;
    const V w24 = x[2] + y[4];
    const V w25 = x[3] + y[0];

    const V w26 = w24 * w25;

    out[4] = w26 - w2 - w4;
    const V w28 = x[2] + y[5];
    const V w29 = x[3] + y[1];

    const V w30 = w28 * w29;

    out[5] = w30 - w2 - w5;
    const V w32 = x[2] + y[6];
    const V w33 = x[3] + y[2];

    const V w34 = w32 * w33;

    out[6] = w34 - w2 - w6;
    const V w36 = x[2] + y[7];
    const V w37 = x[3] + y[3];

    const V w38 = w36 * w37;

    out[7] = w38 - w2 - w7;
    const V w40 = x[4] + y[4];
    const V w41 = x[5] + y[0];

    const V w42 = w40 * w41;

    out[8] = w42 - w3 - w4;
    const V w44 = x[4] + y[5];
    const V w45 = x[5] + y[1];

    const V w46 = w44 * w45;

    out[9] = w46 - w3 - w5;
    const V w48 = x[4] + y[6];
    const V w49 = x[5] + y[2];

    const V w50 = w48 * w49;

    out[10] = w50 - w3 - w6;
    const V w52 = x[4] + y[7];
    const V w53 = x[5] + y[3];

    const V w54 = w52 * w53;

    out[11] = w54 - w3 - w7;
