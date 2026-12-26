/* Generated from circuit C002842,
 * erdmann-schroll-squaring-signed-triples.txt by tools/circuit_body.py: 17
 * products and 25 linear gates, of which 9 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[0] + x[1];
    const V w1 = x[5] + x[6];
    const V h = 2*x[0];

    const V b = x[2] * x[3];

    const V w4 = OT_FMA(0.5f*w0, x[2], 0.5f);
    const V w5 = OT_FMA(w4, x[3], 0.5f);
    const V w6 = OT_FMA(w4, x[3], -0.5f);
    const V w7 = w6 - x[2];
    const V w8 = w5 - x[2];
    const V w9 = OT_FMA(0.5f*w1, x[7], 0.5f);
    const V w10 = OT_FMA(w9, x[8], 0.5f);
    const V w11 = OT_FMA(w9, x[8], -0.5f);
    const V w12 = w11 - x[7];
    const V w13 = w10 - x[7];

    const V w14 = w5 * w10;
    const V w15 = w7 * w12;
    const V w16 = w6 * w11;
    const V w17 = w8 * w13;

    const V w18 = w14 - w15;
    const V w19 = w16 - w17;
    out[7] = w18 + w19;
    const V w21 = w18 - w19;
    const V w22 = w15 - w17;
    const V w = OT_FMA(w21, w22, 2);

    out[0] = x[0] * x[0];
    out[1] = x[1] * x[1];
    out[2] = w0 * x[2];
    out[3] = w0 * x[3];
    out[4] = h * x[4];
    const V w29 = h * x[5];

    out[5] = w29 + b;

    const V w31 = x[1] * x[6];

    out[6] = OT_FMA(b, w31, 2);

    const V w33 = h * x[9];
    const V w34 = x[4] * x[4];
    const V w35 = x[5] * x[5];

    out[9] = w33 + w + w34 + w35;

    const V w37 = x[1] * x[10];
    const V w38 = x[6] * x[6];

    out[10] = OT_FMA(w, w37, 2) + w38;
    out[8] = w21;
