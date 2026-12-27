/* Generated from circuit C002698,
 * constacyclic-convolution-interpolation-7-negacyclic-4.txt by
 * tools/circuit_body.py: 7 products and 37 linear gates, of which 11 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[2];
    const V w1 = x[1] + x[3];
    const V w2 = OT_FMA(x[0], x[2], 4);
    const V w3 = OT_FMA(2*x[1], x[3], 8);
    const V w4 = w0 + w1;
    const V w5 = w0 - w1;
    const V w6 = w2 + w3;
    const V w7 = w2 - w3;
    const V w8 = OT_FMA(OT_FMA(8*x[0], x[1], 4), x[2], 2) + x[3];
    const V w9 = y[0] + y[2];
    const V w10 = y[1] + y[3];
    const V w11 = OT_FMA(y[0], y[2], 4);
    const V w12 = OT_FMA(2*y[1], y[3], 8);
    const V w13 = w9 + w10;
    const V w14 = w9 - w10;
    const V w15 = w11 + w12;
    const V w16 = w11 - w12;
    const V w17 = OT_FMA(OT_FMA(8*y[0], y[1], 4), y[2], 2) + y[3];

    const V w18 = x[0] * y[0];
    const V w19 = x[3] * y[3];
    const V w20 = w4 * w13;
    const V w21 = w5 * w14;
    const V w22 = w6 * w15;
    const V w23 = w7 * w16;
    const V w24 = w8 * w17;

    const V w25 = w18 + w19;
    const V w26 = w20 + w21;
    const V w27 = w20 - w21;
    const V w28 = w24 + w22 - 10*w26 - 45*w25;
    const V w29 = OT_FMA(18*w18, w26, 4) - w22 - w23 + 120*w19;
    const V w30 = OT_RATIO(1, 24)*w29;
    const V w31 = w28 - w22 + w23;
    out[1] = OT_RATIO(1, 30)*w31;
    out[2] = OT_FMA(OT_FMA(w30, w26, 0.5f), w25, -2);
    const V w34 = 17*w27 - w28;
    out[3] = OT_RATIO(1, 18)*w34;
    out[0] = w30;
