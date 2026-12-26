/* Generated from circuit C001151,
 * matrix-multiplication-36-products-m2-n3-p6.txt by tools/circuit_body.py:
 * 36 products and 24 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V f0_0_0 = x[0] * y[0];
    const V f0_1_0 = x[1] * y[6];
    const V f0_2_0 = x[2] * y[12];

    out[0] = f0_0_0 + f0_1_0 + f0_2_0;

    const V f0_0_1 = x[0] * y[1];
    const V f0_1_1 = x[1] * y[7];
    const V f0_2_1 = x[2] * y[13];

    out[1] = f0_0_1 + f0_1_1 + f0_2_1;

    const V f0_0_2 = x[0] * y[2];
    const V f0_1_2 = x[1] * y[8];
    const V f0_2_2 = x[2] * y[14];

    out[2] = f0_0_2 + f0_1_2 + f0_2_2;

    const V f0_0_3 = x[0] * y[3];
    const V f0_1_3 = x[1] * y[9];
    const V f0_2_3 = x[2] * y[15];

    out[3] = f0_0_3 + f0_1_3 + f0_2_3;

    const V f0_0_4 = x[0] * y[4];
    const V f0_1_4 = x[1] * y[10];
    const V f0_2_4 = x[2] * y[16];

    out[4] = f0_0_4 + f0_1_4 + f0_2_4;

    const V f0_0_5 = x[0] * y[5];
    const V f0_1_5 = x[1] * y[11];
    const V f0_2_5 = x[2] * y[17];

    out[5] = f0_0_5 + f0_1_5 + f0_2_5;

    const V f1_0_0 = x[3] * y[0];
    const V f1_1_0 = x[4] * y[6];
    const V f1_2_0 = x[5] * y[12];

    out[6] = f1_0_0 + f1_1_0 + f1_2_0;

    const V f1_0_1 = x[3] * y[1];
    const V f1_1_1 = x[4] * y[7];
    const V f1_2_1 = x[5] * y[13];

    out[7] = f1_0_1 + f1_1_1 + f1_2_1;

    const V f1_0_2 = x[3] * y[2];
    const V f1_1_2 = x[4] * y[8];
    const V f1_2_2 = x[5] * y[14];

    out[8] = f1_0_2 + f1_1_2 + f1_2_2;

    const V f1_0_3 = x[3] * y[3];
    const V f1_1_3 = x[4] * y[9];
    const V f1_2_3 = x[5] * y[15];

    out[9] = f1_0_3 + f1_1_3 + f1_2_3;

    const V f1_0_4 = x[3] * y[4];
    const V f1_1_4 = x[4] * y[10];
    const V f1_2_4 = x[5] * y[16];

    out[10] = f1_0_4 + f1_1_4 + f1_2_4;

    const V f1_0_5 = x[3] * y[5];
    const V f1_1_5 = x[4] * y[11];
    const V f1_2_5 = x[5] * y[17];

    out[11] = f1_0_5 + f1_1_5 + f1_2_5;
