/* Generated from circuit C004917,
 * elementary-abelian-2-group-algebra-squaring-pair-square-14-n3.txt by
 * tools/circuit_body.py: 14 products and 32 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 2 negations.
 * Inputs x and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[4] + x[5];
    const V w2 = x[2] + x[3];
    const V w3 = x[6] + x[7];

    const V w4 = w0 * w2;
    const V w5 = w1 * w3;

    const V w6 = w4 + w5;

    const V w7 = w0 * w3;
    const V w8 = w1 * w2;

    const V w9 = w7 + w8;
    const V w10 = x[0] - x[1];
    const V w11 = x[4] - x[5];
    const V w12 = x[2] - x[3];
    const V w13 = x[6] - x[7];

    const V w14 = w10 * w12;
    const V w15 = w11 * w13;

    const V w16 = w14 + w15;

    const V w17 = w10 * w13;
    const V w18 = w11 * w12;

    const V w19 = w17 + w18;
    out[2] = w6 + w16;
    out[6] = w9 + w19;
    const V w22 = w6 - w16;
    const V w23 = w9 - w19;
    const V w24 = x[0] + x[2];
    const V w25 = x[4] + x[6];
    const V w26 = x[1] + x[3];
    const V w27 = x[5] + x[7];

    const V w28 = w24 * w26;
    const V w29 = w25 * w27;

    const V w30 = w28 + w29;

    const V w31 = w24 * w27;
    const V w32 = w25 * w26;

    const V w33 = w31 + w32;
    const V w34 = OT_FMA(-w22, w30, 2);
    const V w35 = OT_FMA(-w23, w33, 2);
    const V w36 = w0 + w2;
    const V w37 = w1 + w3;
    const V w38 = w36 + w37;

    const V w39 = w38 * w38;
    const V w40 = w36 * w37;

    const V w42 = OT_FMA(w39, w40, -2);
    out[0] = OT_FMA(w42, w6, -2) - w34;
    out[4] = OT_FMA(2*w40, w9, -2) - w35;
    out[1] = w34;
    out[3] = w22;
    out[5] = w35;
    out[7] = w23;
