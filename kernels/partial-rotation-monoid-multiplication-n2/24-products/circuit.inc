/* Generated from circuit C011624,
 * partial-rotation-monoid-multiplication-24-products-n2.txt by
 * tools/circuit_body.py: 24 products and 34 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w1 = x[0] + x[1] + x[2] + x[3] + x[4] + x[5] + x[6];

    const V w2 = w1 * y[0];

    const V w3 = x[0] + x[1] + x[2];
    const V w4 = y[1] + y[3];

    const V w5 = w3 * w4;

    const V w6 = x[0] + x[3] + x[5];
    const V w7 = y[2] + y[5];

    const V w8 = w6 * w7;

    const V w9 = y[4] + y[6];

    const V w10 = x[0] * w9;

    out[0] = w2 + w5 + w8 + w10;
    const V w12 = x[1] + x[6];

    const V w13 = w12 * y[2];
    const V w14 = x[1] * y[4];

    const V w15 = x[3] + x[4];

    const V w16 = w15 * y[1];
    const V w17 = x[3] * y[6];

    out[1] = w13 + w14 + w16 + w17;
    const V w19 = x[2] + x[4];

    const V w20 = w19 * y[2];
    const V w21 = x[2] * y[4];

    const V w22 = x[5] + x[6];

    const V w23 = w22 * y[1];
    const V w24 = x[5] * y[6];

    out[2] = w20 + w21 + w23 + w24;

    const V w26 = w12 * y[5];
    const V w27 = x[1] * y[6];
    const V w28 = w15 * y[3];
    const V w29 = x[3] * y[4];

    out[3] = w26 + w27 + w28 + w29;

    const V w31 = x[4] * y[4];
    const V w32 = x[6] * y[6];

    out[4] = w31 + w32;

    const V w34 = w19 * y[5];
    const V w35 = x[2] * y[6];
    const V w36 = w22 * y[3];
    const V w37 = x[5] * y[4];

    out[5] = w34 + w35 + w36 + w37;

    const V w39 = x[4] * y[6];
    const V w40 = x[6] * y[4];

    out[6] = w39 + w40;
