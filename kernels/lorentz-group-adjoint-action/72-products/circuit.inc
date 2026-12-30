/* Generated from circuit C012149,
 * lorentz-group-adjoint-action-72-products.txt by tools/circuit_body.py: 72
 * products and 50 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 4 negations. Inputs x, y and output out. */
    const V p003 = x[1] * y[3];
    const V p004 = x[2] * y[4];
    const V p005 = x[3] * y[5];

    const V w00 = -p003 - p004 - p005;

    const V p011 = x[3] * y[1];
    const V p012 = x[2] * y[2];
    const V p013 = x[0] * y[3];

    const V w01 = p012 + p013 - p011;

    const V p020 = x[3] * y[0];
    const V p022 = x[1] * y[2];
    const V p024 = x[0] * y[4];

    const V w02 = p020 + p024 - p022;

    const V p030 = x[2] * y[0];
    const V p031 = x[1] * y[1];
    const V p035 = x[0] * y[5];

    const V w03 = p031 + p035 - p030;

    const V p103 = x[5] * y[3];
    const V p104 = x[6] * y[4];
    const V p105 = x[7] * y[5];

    const V w10 = -p103 - p104 - p105;

    const V p111 = x[7] * y[1];
    const V p112 = x[6] * y[2];
    const V p113 = x[4] * y[3];

    const V w11 = p112 + p113 - p111;

    const V p120 = x[7] * y[0];
    const V p122 = x[5] * y[2];
    const V p124 = x[4] * y[4];

    const V w12 = p120 + p124 - p122;

    const V p130 = x[6] * y[0];
    const V p131 = x[5] * y[1];
    const V p135 = x[4] * y[5];

    const V w13 = p131 + p135 - p130;

    const V p203 = x[9] * y[3];
    const V p204 = x[10] * y[4];
    const V p205 = x[11] * y[5];

    const V w20 = -p203 - p204 - p205;

    const V p211 = x[11] * y[1];
    const V p212 = x[10] * y[2];
    const V p213 = x[8] * y[3];

    const V w21 = p212 + p213 - p211;

    const V p220 = x[11] * y[0];
    const V p222 = x[9] * y[2];
    const V p224 = x[8] * y[4];

    const V w22 = p220 + p224 - p222;

    const V p230 = x[10] * y[0];
    const V p231 = x[9] * y[1];
    const V p235 = x[8] * y[5];

    const V w23 = p231 + p235 - p230;

    const V p303 = x[13] * y[3];
    const V p304 = x[14] * y[4];
    const V p305 = x[15] * y[5];

    const V w30 = -p303 - p304 - p305;

    const V p311 = x[15] * y[1];
    const V p312 = x[14] * y[2];
    const V p313 = x[12] * y[3];

    const V w31 = p312 + p313 - p311;

    const V p320 = x[15] * y[0];
    const V p322 = x[13] * y[2];
    const V p324 = x[12] * y[4];

    const V w32 = p320 + p324 - p322;

    const V p330 = x[14] * y[0];
    const V p331 = x[13] * y[1];
    const V p335 = x[12] * y[5];

    const V w33 = p331 + p335 - p330;

    const V q00 = w30 * x[8];
    const V q01 = w31 * x[9];
    const V q02 = w32 * x[10];
    const V q03 = w33 * x[11];

    out[0] = q00 + q01 + q02 + q03;

    const V q10 = w10 * x[12];
    const V q11 = w11 * x[13];
    const V q12 = w12 * x[14];
    const V q13 = w13 * x[15];

    out[1] = q10 + q11 + q12 + q13;

    const V q20 = w20 * x[4];
    const V q21 = w21 * x[5];
    const V q22 = w22 * x[6];
    const V q23 = w23 * x[7];

    out[2] = q20 + q21 + q22 + q23;

    const V q30 = w00 * x[4];
    const V q31 = w01 * x[5];
    const V q32 = w02 * x[6];
    const V q33 = w03 * x[7];

    out[3] = q30 + q31 + q32 + q33;

    const V q40 = w00 * x[8];
    const V q41 = w01 * x[9];
    const V q42 = w02 * x[10];
    const V q43 = w03 * x[11];

    out[4] = q40 + q41 + q42 + q43;

    const V q50 = w00 * x[12];
    const V q51 = w01 * x[13];
    const V q52 = w02 * x[14];
    const V q53 = w03 * x[15];

    out[5] = q50 + q51 + q52 + q53;
