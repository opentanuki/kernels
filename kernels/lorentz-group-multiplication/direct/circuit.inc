/* Generated from circuit C012464, lorentz-group-multiplication-direct.txt by
 * tools/circuit_body.py: 64 products and 48 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p000 = x[0] * y[0];
    const V p001 = x[1] * y[4];
    const V p002 = x[2] * y[8];
    const V p003 = x[3] * y[12];

    out[0] = p000 + p001 + p002 + p003;

    const V p010 = x[0] * y[1];
    const V p011 = x[1] * y[5];
    const V p012 = x[2] * y[9];
    const V p013 = x[3] * y[13];

    out[1] = p010 + p011 + p012 + p013;

    const V p020 = x[0] * y[2];
    const V p021 = x[1] * y[6];
    const V p022 = x[2] * y[10];
    const V p023 = x[3] * y[14];

    out[2] = p020 + p021 + p022 + p023;

    const V p030 = x[0] * y[3];
    const V p031 = x[1] * y[7];
    const V p032 = x[2] * y[11];
    const V p033 = x[3] * y[15];

    out[3] = p030 + p031 + p032 + p033;

    const V p100 = x[4] * y[0];
    const V p101 = x[5] * y[4];
    const V p102 = x[6] * y[8];
    const V p103 = x[7] * y[12];

    out[4] = p100 + p101 + p102 + p103;

    const V p110 = x[4] * y[1];
    const V p111 = x[5] * y[5];
    const V p112 = x[6] * y[9];
    const V p113 = x[7] * y[13];

    out[5] = p110 + p111 + p112 + p113;

    const V p120 = x[4] * y[2];
    const V p121 = x[5] * y[6];
    const V p122 = x[6] * y[10];
    const V p123 = x[7] * y[14];

    out[6] = p120 + p121 + p122 + p123;

    const V p130 = x[4] * y[3];
    const V p131 = x[5] * y[7];
    const V p132 = x[6] * y[11];
    const V p133 = x[7] * y[15];

    out[7] = p130 + p131 + p132 + p133;

    const V p200 = x[8] * y[0];
    const V p201 = x[9] * y[4];
    const V p202 = x[10] * y[8];
    const V p203 = x[11] * y[12];

    out[8] = p200 + p201 + p202 + p203;

    const V p210 = x[8] * y[1];
    const V p211 = x[9] * y[5];
    const V p212 = x[10] * y[9];
    const V p213 = x[11] * y[13];

    out[9] = p210 + p211 + p212 + p213;

    const V p220 = x[8] * y[2];
    const V p221 = x[9] * y[6];
    const V p222 = x[10] * y[10];
    const V p223 = x[11] * y[14];

    out[10] = p220 + p221 + p222 + p223;

    const V p230 = x[8] * y[3];
    const V p231 = x[9] * y[7];
    const V p232 = x[10] * y[11];
    const V p233 = x[11] * y[15];

    out[11] = p230 + p231 + p232 + p233;

    const V p300 = x[12] * y[0];
    const V p301 = x[13] * y[4];
    const V p302 = x[14] * y[8];
    const V p303 = x[15] * y[12];

    out[12] = p300 + p301 + p302 + p303;

    const V p310 = x[12] * y[1];
    const V p311 = x[13] * y[5];
    const V p312 = x[14] * y[9];
    const V p313 = x[15] * y[13];

    out[13] = p310 + p311 + p312 + p313;

    const V p320 = x[12] * y[2];
    const V p321 = x[13] * y[6];
    const V p322 = x[14] * y[10];
    const V p323 = x[15] * y[14];

    out[14] = p320 + p321 + p322 + p323;

    const V p330 = x[12] * y[3];
    const V p331 = x[13] * y[7];
    const V p332 = x[14] * y[11];
    const V p333 = x[15] * y[15];

    out[15] = p330 + p331 + p332 + p333;
