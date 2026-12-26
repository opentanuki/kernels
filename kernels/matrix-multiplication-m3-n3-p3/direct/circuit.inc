/* Generated from circuit C001119, matrix-multiplication-direct-m3-n3-p3.txt
 * by tools/circuit_body.py: 27 products and 18 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p000 = x[0] * y[0];
    const V p010 = x[1] * y[3];
    const V p020 = x[2] * y[6];

    out[0] = p000 + p010 + p020;

    const V p001 = x[0] * y[1];
    const V p011 = x[1] * y[4];
    const V p021 = x[2] * y[7];

    out[1] = p001 + p011 + p021;

    const V p002 = x[0] * y[2];
    const V p012 = x[1] * y[5];
    const V p022 = x[2] * y[8];

    out[2] = p002 + p012 + p022;

    const V p100 = x[3] * y[0];
    const V p110 = x[4] * y[3];
    const V p120 = x[5] * y[6];

    out[3] = p100 + p110 + p120;

    const V p101 = x[3] * y[1];
    const V p111 = x[4] * y[4];
    const V p121 = x[5] * y[7];

    out[4] = p101 + p111 + p121;

    const V p102 = x[3] * y[2];
    const V p112 = x[4] * y[5];
    const V p122 = x[5] * y[8];

    out[5] = p102 + p112 + p122;

    const V p200 = x[6] * y[0];
    const V p210 = x[7] * y[3];
    const V p220 = x[8] * y[6];

    out[6] = p200 + p210 + p220;

    const V p201 = x[6] * y[1];
    const V p211 = x[7] * y[4];
    const V p221 = x[8] * y[7];

    out[7] = p201 + p211 + p221;

    const V p202 = x[6] * y[2];
    const V p212 = x[7] * y[5];
    const V p222 = x[8] * y[8];

    out[8] = p202 + p212 + p222;
