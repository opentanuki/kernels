/* Generated from circuit C009876,
 * matrix-multiplication-14-products-m2-n2-p4-5.txt by tools/circuit_body.py:
 * 14 products and 99 linear gates, of which 27 are weighted gates OT_FMA(v,
 * u, w), with 3 separate scalings and 10 negations. Inputs x, y and output
 * out. */
    const V w1 = OT_FMA(OT_FMA(-x[0], x[1], 2) + x[2], x[3], -2);
    const V w2 = y[1] + y[2] + y[3];

    const V w3 = w1 * w2;

    const V w4 = x[0] - x[1];
    const V w5 = OT_FMA(y[1], y[2], 2);

    const V w6 = w4 * w5;

    const V w7 = x[0] - x[1];
    const V w8 = -y[0] - y[2] + y[3];

    const V w9 = w7 * w8;

    const V w10 = -x[1];
    const V w11 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[1], y[0], -2), y[3], 2), y[4], -2) + y[5], y[7], 2);

    const V w12 = w10 * w11;

    const V w13 = OT_FMA(x[1] + x[2], x[3], -2);
    const V w14 = -y[1] - y[4] + y[7];

    const V w15 = w13 * w14;

    const V w16 = x[2] - x[3];
    const V w17 = OT_FMA(y[7], y[3], 2);

    const V w18 = w16 * w17;

    const V w19 = OT_FMA(OT_FMA(x[0], x[1], -2) - x[2], x[3], 2);
    const V w20 = y[0] + y[2];

    const V w21 = w19 * w20;

    const V w22 = y[1] - y[0] + y[2] + y[3] - y[4] + y[5] + y[6] + y[7];

    const V w23 = x[1] * w22;

    const V w24 = x[3] - x[2];
    const V w25 = OT_FMA(2*y[0], y[3], 2) + y[4] + y[7];

    const V w26 = w24 * w25;

    const V w27 = x[3] - x[1];
    const V w28 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(-4*y[0], y[1], 2), y[2], -2), y[3], 2), y[4], -2) + y[5] - y[6] + y[7];

    const V w29 = w27 * w28;

    const V w30 = x[3] - x[1];
    const V w31 = OT_FMA(2*y[0], y[2], 2) + y[4] + y[6];

    const V w32 = w30 * w31;

    const V w33 = OT_FMA(-x[2], x[3], 2);
    const V w34 = y[3] - y[0] - y[4] + y[7];

    const V w35 = w33 * w34;

    const V w36 = OT_FMA(-x[2], x[3], 2);
    const V w37 = y[0] + y[4];

    const V w38 = w36 * w37;

    const V w39 = OT_FMA(x[1] + x[2], x[3], -2);
    const V w40 = y[0] + y[1] + y[2] + y[3] + y[4];

    const V w41 = w39 * w40;

    out[0] = -w3 - w6 - w9 + w38 + w41;
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-w6, w3, -2), w9, -2) - w12, w15, -2), w21, -2), w35, -2);
    out[2] = w3 + w6 + w9 + w12 + w15 + w21 + w23 + w35;
    out[3] = w9 + w15 + w21 + w35 + w38 + w41;
    out[4] = -w18 - w26 + w38;
    out[5] = OT_FMA(OT_FMA(-w12 - w15, w18, -2) - w26 + w29 + w32, w35, -2);
    out[6] = w12 + w15 + w18 + w23 + w26 + w32 + w35 + w41;
    out[7] = w18 + w35 + w38;
