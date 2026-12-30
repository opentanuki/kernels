/* Generated from circuit C010846,
 * polynomial-multiplication-9-products-m5-n5.txt by tools/circuit_body.py: 9
 * products and 109 linear gates, of which 26 are weighted gates OT_FMA(v, u,
 * w), with 73 separate scalings and 0 negations. Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2] + x[3] + x[4];
    const V w1 = x[0] - x[1] + x[2] - x[3] + x[4];
    const V w2 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4), x[3], 8), x[4], 16);
    const V w3 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -2), x[2], 4), x[3], -8), x[4], 16);
    const V w4 = x[0] + 3*x[1] + 9*x[2] + 27*x[3] + 81*x[4];
    const V w5 = x[0] - 3*x[1] + 9*x[2] - 27*x[3] + 81*x[4];
    const V w6 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 4), x[2], 16), x[3], 64), x[4], 256);
    const V w7 = y[0] + y[1] + y[2] + y[3] + y[4];
    const V w8 = y[0] - y[1] + y[2] - y[3] + y[4];
    const V w9 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4), y[3], 8), y[4], 16);
    const V w10 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], 4), y[3], -8), y[4], 16);
    const V w11 = y[0] + 3*y[1] + 9*y[2] + 27*y[3] + 81*y[4];
    const V w12 = y[0] - 3*y[1] + 9*y[2] - 27*y[3] + 81*y[4];
    const V w13 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 4), y[2], 16), y[3], 64), y[4], 256);

    const V w14 = x[0] * y[0];
    const V w15 = w0 * w7;
    const V w16 = w1 * w8;
    const V w17 = w2 * w9;
    const V w18 = w3 * w10;
    const V w19 = w4 * w11;
    const V w20 = w5 * w12;
    const V w21 = w6 * w13;
    const V w22 = x[4] * y[4];

    out[1] = OT_FMA(w15 + OT_RATIO(1, 10)*w18 + OT_RATIO(1, 15)*w19 + 144*w22, w14, -0.25f) - OT_RATIO(3, 5)*w16 - OT_RATIO(3, 10)*w17 - OT_RATIO(1, 105)*w20 - OT_RATIO(1, 140)*w21;
    out[2] = 0.75f*w15 + 0.75f*w16 + OT_RATIO(1, 180)*w19 + OT_RATIO(1, 180)*w20 - OT_RATIO(49, 36)*w14 - OT_RATIO(3, 40)*w17 - OT_RATIO(3, 40)*w18 - 36*w22;
    out[3] = OT_RATIO(49, 144)*w14 - OT_RATIO(11, 18)*w15 + OT_RATIO(1, 15)*w16 + OT_RATIO(89, 240)*w17 - OT_RATIO(71, 720)*w18 - OT_RATIO(4, 45)*w19 + OT_RATIO(1, 90)*w20 + OT_RATIO(7, 720)*w21 - 196*w22;
    out[4] = OT_RATIO(7, 18)*w14 - OT_RATIO(13, 48)*w15 - OT_RATIO(13, 48)*w16 + OT_RATIO(1, 12)*w17 + OT_RATIO(1, 12)*w18 - OT_RATIO(1, 144)*w19 - OT_RATIO(1, 144)*w20 + 49*w22;
    out[5] = OT_RATIO(17, 144)*w15 + OT_RATIO(3, 80)*w16 + OT_RATIO(17, 720)*w19 + 56*w22 - OT_RATIO(7, 72)*w14 - OT_RATIO(3, 40)*w17 - OT_RATIO(1, 360)*w18 - OT_RATIO(1, 720)*w20 - OT_RATIO(1, 360)*w21;
    out[6] = OT_RATIO(1, 48)*w15 + OT_RATIO(1, 48)*w16 + OT_RATIO(1, 720)*w19 + OT_RATIO(1, 720)*w20 - OT_RATIO(1, 36)*w14 - OT_RATIO(1, 120)*w17 - OT_RATIO(1, 120)*w18 - 14*w22;
    out[7] = OT_FMA(OT_RATIO(1, 144)*w14 - OT_RATIO(1, 144)*w15 - OT_RATIO(1, 240)*w16 + OT_RATIO(1, 240)*w17 + OT_RATIO(1, 720)*w18 - OT_RATIO(1, 720)*w19 - OT_RATIO(1, 5040)*w20 + OT_RATIO(1, 5040)*w21, w22, -4);
    out[0] = w14;
    out[8] = w22;
