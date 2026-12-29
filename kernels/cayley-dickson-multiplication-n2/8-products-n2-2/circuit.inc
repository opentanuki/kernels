/* Generated from circuit C009701,
 * cayley-dickson-multiplication-8-products-n2-2.txt by
 * tools/circuit_body.py: 8 products and 28 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V w1 = x[0] + x[1];
    const V w2 = x[0] - x[1];
    const V w3 = x[2] + x[3];
    const V w4 = x[2] - x[3];
    const V w5 = w1 + w3;
    const V w6 = w1 - w3;
    const V w7 = w2 + w4;
    const V w8 = w2 - w4;
    const V w9 = y[0] + y[1];
    const V w10 = y[0] - y[1];
    const V w11 = y[2] + y[3];
    const V w12 = y[2] - y[3];
    const V w13 = w9 + w11;
    const V w14 = w9 - w11;
    const V w15 = w10 + w12;
    const V w16 = w10 - w12;
    const V w17 = 0.25f*w13;
    const V w18 = 0.25f*w15;
    const V w19 = 0.25f*w14;
    const V w20 = 0.25f*w16;

    const V w21 = w5 * w17;
    const V w22 = w7 * w18;
    const V w23 = w6 * w19;
    const V w24 = w8 * w20;

    const V w25 = w21 + w22;
    const V w26 = w21 - w22;
    const V w27 = w23 + w24;
    const V w28 = w23 - w24;
    const V w29 = w25 + w27;
    const V w30 = w25 - w27;
    const V w31 = w26 + w28;
    const V w32 = w26 - w28;

    const V w33 = x[0] * y[0];

    const V w34 = 2*w33;
    const V w35 = w29 - w34;
    out[0] = -w35;

    const V w37 = x[3] * y[2];

    const V w38 = 2*w37;
    const V w39 = w31 - w38;
    out[1] = w39;

    const V w41 = x[1] * y[3];

    const V w42 = 2*w41;
    const V w43 = w30 - w42;
    out[2] = w43;

    const V w45 = x[2] * y[1];

    const V w46 = 2*w45;
    const V w47 = w32 - w46;
    out[3] = w47;
