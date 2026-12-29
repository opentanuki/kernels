/* Generated from circuit C010197,
 * matrix-multiplication-15-products-m3-n2-p3.txt by tools/circuit_body.py:
 * 15 products and 47 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[3];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = x[2] - x[3];

    const V w6 = w5 * y[4];

    const V w7 = y[1] + y[4];

    const V w8 = x[2] * w7;

    const V w9 = x[1] + x[3];
    const V w10 = y[3] + y[4];

    const V w11 = w9 * w10;

    const V w12 = x[0] + x[2];
    const V w13 = y[0] + y[1];

    const V w14 = w12 * w13;

    const V w15 = x[2] + x[1];
    const V w16 = y[0] - y[4];

    const V w17 = w15 * w16;

    out[0] = w2 + w4;
    out[1] = -w4 - w8 + w14 - w17;
    out[3] = w6 - w2 + w11 + w17;
    out[4] = w8 - w6;
    const V w22 = x[4] - x[2];
    const V w23 = x[5] - x[3];
    const V w24 = y[2] - y[1];
    const V w25 = y[5] - y[4];
    const V w26 = w24 + w25;

    const V w27 = w23 * w26;

    const V w28 = w22 - w23;

    const V w29 = w28 * w24;

    const V w30 = x[4] - x[0];
    const V w31 = x[5] - x[1];
    const V w32 = y[2] - y[0];
    const V w33 = y[5] - y[3];
    const V w34 = w32 + w33;

    const V w35 = w30 * w34;
    const V w36 = x[5] * y[5];
    const V w37 = x[4] * y[2];

    const V w38 = w30 + x[1];
    const V w39 = y[0] - w33;

    const V w40 = w38 * w39;

    const V w41 = x[2] + w23;
    const V w42 = w24 - y[4];

    const V w43 = w41 * w42;

    out[2] = w2 - w35 + w37 - w40;
    out[5] = w8 - w27 + w36 + w43;
    const V w46 = w30 - w31;

    const V w47 = w46 * w33;

    out[6] = w4 + w47 + w36 + w40;
    out[7] = -w29 - w6 + w37 - w43;
    out[8] = w36 + w37;
