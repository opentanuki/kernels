/* Generated from circuit C001128,
 * matrix-multiplication-36-products-m3-n3-p4.txt by tools/circuit_body.py:
 * 36 products and 24 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V f0_0_0 = x[0] * y[0];
    const V f0_1_0 = x[1] * y[4];
    const V f0_2_0 = x[2] * y[8];

    out[0] = f0_0_0 + f0_1_0 + f0_2_0;

    const V f0_0_1 = x[0] * y[1];
    const V f0_1_1 = x[1] * y[5];
    const V f0_2_1 = x[2] * y[9];

    out[1] = f0_0_1 + f0_1_1 + f0_2_1;

    const V f0_0_2 = x[0] * y[2];
    const V f0_1_2 = x[1] * y[6];
    const V f0_2_2 = x[2] * y[10];

    out[2] = f0_0_2 + f0_1_2 + f0_2_2;

    const V f0_0_3 = x[0] * y[3];
    const V f0_1_3 = x[1] * y[7];
    const V f0_2_3 = x[2] * y[11];

    out[3] = f0_0_3 + f0_1_3 + f0_2_3;

    const V f1_0_0 = x[3] * y[0];
    const V f1_1_0 = x[4] * y[4];
    const V f1_2_0 = x[5] * y[8];

    out[4] = f1_0_0 + f1_1_0 + f1_2_0;

    const V f1_0_1 = x[3] * y[1];
    const V f1_1_1 = x[4] * y[5];
    const V f1_2_1 = x[5] * y[9];

    out[5] = f1_0_1 + f1_1_1 + f1_2_1;

    const V f1_0_2 = x[3] * y[2];
    const V f1_1_2 = x[4] * y[6];
    const V f1_2_2 = x[5] * y[10];

    out[6] = f1_0_2 + f1_1_2 + f1_2_2;

    const V f1_0_3 = x[3] * y[3];
    const V f1_1_3 = x[4] * y[7];
    const V f1_2_3 = x[5] * y[11];

    out[7] = f1_0_3 + f1_1_3 + f1_2_3;

    const V f2_0_0 = x[6] * y[0];
    const V f2_1_0 = x[7] * y[4];
    const V f2_2_0 = x[8] * y[8];

    out[8] = f2_0_0 + f2_1_0 + f2_2_0;

    const V f2_0_1 = x[6] * y[1];
    const V f2_1_1 = x[7] * y[5];
    const V f2_2_1 = x[8] * y[9];

    out[9] = f2_0_1 + f2_1_1 + f2_2_1;

    const V f2_0_2 = x[6] * y[2];
    const V f2_1_2 = x[7] * y[6];
    const V f2_2_2 = x[8] * y[10];

    out[10] = f2_0_2 + f2_1_2 + f2_2_2;

    const V f2_0_3 = x[6] * y[3];
    const V f2_1_3 = x[7] * y[7];
    const V f2_2_3 = x[8] * y[11];

    out[11] = f2_0_3 + f2_1_3 + f2_2_3;
