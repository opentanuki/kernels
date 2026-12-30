/* Generated from circuit C011811,
 * upper-triangular-times-dense-matrix-multiplication-34-products-n4-p4.txt
 * by tools/circuit_body.py: 34 products and 133 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 4 negations.
 * Inputs x, y and output out. */
    const V sm1 = x[7] + x[6] + x[5];
    const V tm1 = y[14] - y[13] - y[15] + y[11];

    const V m1 = sm1 * tm1;

    const V sm2 = x[8] + x[3] + x[2];
    const V tm2 = y[12] - y[8] - y[9] + y[10];

    const V m2 = sm2 * tm2;

    const V sm3 = x[6] - x[3] + x[1];
    const V tm3 = y[7] - y[13];

    const V m3 = sm3 * tm3;

    const V sm4 = x[4] - x[5] + x[2];
    const V tm4 = y[4] - y[9];

    const V m4 = sm4 * tm4;

    const V sm5 = -x[8] - x[3] + x[1];
    const V tm5 = y[13] + y[6];

    const V m5 = sm5 * tm5;

    const V sm6 = x[7] + x[5] - x[4];
    const V tm6 = y[9] + y[6];

    const V m6 = sm6 * tm6;

    const V sm7 = -x[8] - x[7] - x[5] + x[4] - x[3] + x[1];

    const V m7 = sm7 * y[6];

    const V sm8 = x[1] - x[3];

    const V m8 = sm8 * y[13];

    const V sm9 = x[4] - x[5];

    const V m9 = sm9 * y[9];

    const V sm10 = x[7] + x[5];
    const V tm10 = y[13] - y[14] + y[10] + y[6] + y[15] - y[11];

    const V m10 = sm10 * tm10;

    const V sm11 = x[8] + x[7] + x[3] + x[2];
    const V tm11 = y[8] + y[9] - y[10];

    const V m11 = sm11 * tm11;

    const V sm12 = x[8] + x[7] + x[6] + x[5];
    const V tm12 = y[13] - y[14] + y[15];

    const V m12 = sm12 * tm12;

    const V sm13 = x[8] + x[3];
    const V tm13 = y[8] - y[12] + y[9] + y[14] - y[10] + y[6];

    const V m13 = sm13 * tm13;

    const V tm14 = y[8] - y[12] + y[9];

    const V m14 = x[2] * tm14;

    const V tm15 = y[13] + y[15] - y[11];

    const V m15 = x[6] * tm15;

    const V sm16 = x[6] + x[2];
    const V tm16 = y[12] - y[11];

    const V m16 = sm16 * tm16;

    const V sm17 = x[6] - x[4] - x[3] + x[1];

    const V m17 = sm17 * y[7];

    const V sm18 = x[5] - x[4] - x[2] + x[1];

    const V m18 = sm18 * y[4];

    const V tm19 = y[14] - y[13];

    const V m19 = x[8] * tm19;

    const V sm20 = x[5] - x[2];
    const V tm20 = y[8] + y[4] - y[11];

    const V m20 = sm20 * tm20;

    const V sm21 = x[6] + x[5];

    const V m21 = sm21 * y[11];

    const V sm22 = x[3] + x[2];

    const V m22 = sm22 * y[12];

    const V sm23 = x[3] - x[6];
    const V tm23 = y[15] - y[12] + y[7];

    const V m23 = sm23 * tm23;

    const V tm24 = y[4] + y[13] + y[5];

    const V m24 = x[1] * tm24;

    const V th1 = y[10] - y[9];

    const V h1 = x[7] * th1;

    const V th2 = y[9] + y[5] + y[7];

    const V h2 = x[4] * th2;
    out[12] = x[9] * y[12];
    out[13] = x[9] * y[13];
    out[14] = x[9] * y[14];
    out[15] = x[9] * y[15];
    const V h7 = x[0] * y[0];
    const V h8 = x[0] * y[1];
    const V h9 = x[0] * y[2];
    const V h10 = x[0] * y[3];

    out[8] = m2 + m11 - m22 + h1;
    out[9] = m6 - m5 + m7 + m8 + m9;
    out[10] = m6 - m5 + m7 + m8 + m9 + m19 + h1;
    out[11] = m1 + m12 + m19 - m21;
    out[4] = m4 + m9 + m14 + m16 + m20 + m21;
    out[5] = -m3 - m8 - m9 + m17 + h2;
    out[6] = m1 - m6 - m9 + m10 + m15 - h1;
    out[7] = m3 + m8 + m15 - m17 + m21;
    out[0] = m4 + m9 + m14 + m18 + m22 + h7;
    out[1] = -m4 - m8 - m9 - m18 + m24 + h8;
    out[2] = m2 + m5 - m8 + m13 + m14 - m19 + h9;
    out[3] = m3 + m8 + m15 - m16 + m22 + m23 + h10;
