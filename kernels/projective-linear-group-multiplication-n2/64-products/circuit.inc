/* Generated from circuit C012391,
 * projective-linear-group-multiplication-64-products-n2.txt by
 * tools/circuit_body.py: 64 products and 48 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p000 = x[0] * y[0];
    const V p010 = x[1] * y[4];
    const V p020 = x[2] * y[8];
    const V p030 = x[3] * y[12];

    out[0] = p000 + p010 + p020 + p030;

    const V p001 = x[0] * y[1];
    const V p011 = x[1] * y[5];
    const V p021 = x[2] * y[9];
    const V p031 = x[3] * y[13];

    out[1] = p001 + p011 + p021 + p031;

    const V p002 = x[0] * y[2];
    const V p012 = x[1] * y[6];
    const V p022 = x[2] * y[10];
    const V p032 = x[3] * y[14];

    out[2] = p002 + p012 + p022 + p032;

    const V p003 = x[0] * y[3];
    const V p013 = x[1] * y[7];
    const V p023 = x[2] * y[11];
    const V p033 = x[3] * y[15];

    out[3] = p003 + p013 + p023 + p033;

    const V p100 = x[4] * y[0];
    const V p110 = x[5] * y[4];
    const V p120 = x[6] * y[8];
    const V p130 = x[7] * y[12];

    out[4] = p100 + p110 + p120 + p130;

    const V p101 = x[4] * y[1];
    const V p111 = x[5] * y[5];
    const V p121 = x[6] * y[9];
    const V p131 = x[7] * y[13];

    out[5] = p101 + p111 + p121 + p131;

    const V p102 = x[4] * y[2];
    const V p112 = x[5] * y[6];
    const V p122 = x[6] * y[10];
    const V p132 = x[7] * y[14];

    out[6] = p102 + p112 + p122 + p132;

    const V p103 = x[4] * y[3];
    const V p113 = x[5] * y[7];
    const V p123 = x[6] * y[11];
    const V p133 = x[7] * y[15];

    out[7] = p103 + p113 + p123 + p133;

    const V p200 = x[8] * y[0];
    const V p210 = x[9] * y[4];
    const V p220 = x[10] * y[8];
    const V p230 = x[11] * y[12];

    out[8] = p200 + p210 + p220 + p230;

    const V p201 = x[8] * y[1];
    const V p211 = x[9] * y[5];
    const V p221 = x[10] * y[9];
    const V p231 = x[11] * y[13];

    out[9] = p201 + p211 + p221 + p231;

    const V p202 = x[8] * y[2];
    const V p212 = x[9] * y[6];
    const V p222 = x[10] * y[10];
    const V p232 = x[11] * y[14];

    out[10] = p202 + p212 + p222 + p232;

    const V p203 = x[8] * y[3];
    const V p213 = x[9] * y[7];
    const V p223 = x[10] * y[11];
    const V p233 = x[11] * y[15];

    out[11] = p203 + p213 + p223 + p233;

    const V p300 = x[12] * y[0];
    const V p310 = x[13] * y[4];
    const V p320 = x[14] * y[8];
    const V p330 = x[15] * y[12];

    out[12] = p300 + p310 + p320 + p330;

    const V p301 = x[12] * y[1];
    const V p311 = x[13] * y[5];
    const V p321 = x[14] * y[9];
    const V p331 = x[15] * y[13];

    out[13] = p301 + p311 + p321 + p331;

    const V p302 = x[12] * y[2];
    const V p312 = x[13] * y[6];
    const V p322 = x[14] * y[10];
    const V p332 = x[15] * y[14];

    out[14] = p302 + p312 + p322 + p332;

    const V p303 = x[12] * y[3];
    const V p313 = x[13] * y[7];
    const V p323 = x[14] * y[11];
    const V p333 = x[15] * y[15];

    out[15] = p303 + p313 + p323 + p333;
