/* Generated from circuit C010216,
 * matrix-multiplication-15-products-m3-n2-p3-3.txt by tools/circuit_body.py:
 * 15 products and 51 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 4 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[3];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = x[2] - x[3];

    const V w6 = w5 * y[4];

    const V w7 = y[1] + y[4];

    const V w8 = x[2] * w7;
    const V w9 = x[5] * y[5];
    const V w10 = x[4] * y[2];

    out[0] = w4 + w2;
    out[4] = w8 - w6;
    out[8] = w10 + w9;
    const V w14 = x[0] + x[2];
    const V w15 = x[1] + x[3];
    const V w16 = y[0] + y[1];
    const V w17 = y[3] + y[4];

    const V w18 = w15 * w17;
    const V w19 = w14 * w16;

    const V w20 = x[2] + x[1];
    const V w21 = y[0] - y[4];

    const V w22 = w20 * w21;

    out[1] = -w4 - w8 + w19 - w22;
    out[3] = w6 - w2 + w18 + w22;
    const V w25 = x[2] + x[4];
    const V w26 = x[3] + x[5];
    const V w27 = y[1] + y[2];
    const V w28 = y[4] + y[5];
    const V w29 = w27 + w28;

    const V w30 = w26 * w29;

    const V w31 = w25 - w26;

    const V w32 = w31 * w27;

    const V w33 = x[2] - x[3] - x[5];
    const V w34 = -y[1] - y[2] - y[4];

    const V w35 = w33 * w34;

    out[5] = w30 - w8 - w9 - w35;
    out[7] = w32 + w6 - w10 + w35;
    const V w38 = x[0] + x[4];
    const V w39 = x[1] + x[5];
    const V w40 = y[0] + y[2];
    const V w41 = y[3] + y[5];
    const V w42 = w38 - w39;

    const V w43 = w42 * w41;

    const V w44 = w40 + w41;

    const V w45 = w38 * w44;

    const V w46 = -x[0] - x[4] + x[1];
    const V w47 = y[0] + y[3] + y[5];

    const V w48 = w46 * w47;

    out[2] = w45 - w2 - w10 + w48;
    out[6] = -w4 - w43 - w9 - w48;
