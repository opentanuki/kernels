/* Generated from circuit C009811,
 * matrix-multiplication-14-products-m2-n2-p4-2.txt by tools/circuit_body.py:
 * 14 products and 36 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V w1 = y[0] + y[4];

    const V w2 = x[1] * w1;

    const V w3 = x[0] - x[1];

    const V w4 = w3 * y[0];

    const V w5 = x[2] - x[3];

    const V w6 = w5 * y[5];

    const V w7 = y[1] + y[5];

    const V w8 = x[2] * w7;

    out[0] = w4 + w2;
    out[5] = w8 - w6;
    const V w11 = x[0] + x[2];
    const V w12 = x[1] + x[3];
    const V w13 = y[0] + y[1];
    const V w14 = y[4] + y[5];

    const V w15 = w12 * w14;
    const V w16 = w11 * w13;

    const V w17 = x[2] + x[1];
    const V w18 = y[0] - y[5];

    const V w19 = w17 * w18;

    out[1] = -w4 - w8 + w16 - w19;
    out[4] = w6 - w2 + w15 + w19;
    const V w22 = y[2] + y[6];

    const V w23 = x[1] * w22;

    const V w24 = x[0] - x[1];

    const V w25 = w24 * y[2];

    const V w26 = x[2] - x[3];

    const V w27 = w26 * y[7];

    const V w28 = y[3] + y[7];

    const V w29 = x[2] * w28;

    out[2] = w25 + w23;
    out[7] = w29 - w27;
    const V w32 = x[0] + x[2];
    const V w33 = x[1] + x[3];
    const V w34 = y[2] + y[3];
    const V w35 = y[6] + y[7];

    const V w36 = w33 * w35;
    const V w37 = w32 * w34;

    const V w38 = x[2] + x[1];
    const V w39 = y[2] - y[7];

    const V w40 = w38 * w39;

    out[3] = -w25 - w29 + w37 - w40;
    out[6] = w27 - w23 + w36 + w40;
