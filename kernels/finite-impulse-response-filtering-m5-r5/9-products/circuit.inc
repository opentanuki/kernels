/* Generated from circuit C011410,
 * finite-impulse-response-filtering-9-products-m5-r5.txt by
 * tools/circuit_body.py: 9 products and 113 linear gates, of which 26 are
 * weighted gates OT_FMA(v, u, w), with 73 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2] + x[3] + x[4];
    const V w1 = x[0] - x[1] + x[2] - x[3] + x[4];
    const V w2 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4), x[3], 8), x[4], 16);
    const V w3 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -2), x[2], 4), x[3], -8), x[4], 16);
    const V w4 = x[0] + 3*x[1] + 9*x[2] + 27*x[3] + 81*x[4];
    const V w5 = x[0] - 3*x[1] + 9*x[2] - 27*x[3] + 81*x[4];
    const V w6 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 4), x[2], 16), x[3], 64), x[4], 256);
    const V w7 = OT_FMA(y[0], y[1], -0.25f) - OT_RATIO(49, 36)*y[2] + OT_RATIO(49, 144)*y[3] + OT_RATIO(7, 18)*y[4] - OT_RATIO(7, 72)*y[5] - OT_RATIO(1, 36)*y[6] + OT_RATIO(1, 144)*y[7];
    const V w8 = y[1] + 0.75f*y[2] - OT_RATIO(11, 18)*y[3] - OT_RATIO(13, 48)*y[4] + OT_RATIO(17, 144)*y[5] + OT_RATIO(1, 48)*y[6] - OT_RATIO(1, 144)*y[7];
    const V w9 = 0.75f*y[2] + OT_RATIO(1, 15)*y[3] + OT_RATIO(3, 80)*y[5] + OT_RATIO(1, 48)*y[6] - OT_RATIO(3, 5)*y[1] - OT_RATIO(13, 48)*y[4] - OT_RATIO(1, 240)*y[7];
    const V w10 = OT_RATIO(89, 240)*y[3] + OT_RATIO(1, 12)*y[4] + OT_RATIO(1, 240)*y[7] - OT_RATIO(3, 10)*y[1] - OT_RATIO(3, 40)*y[2] - OT_RATIO(3, 40)*y[5] - OT_RATIO(1, 120)*y[6];
    const V w11 = OT_RATIO(1, 10)*y[1] - OT_RATIO(3, 40)*y[2] - OT_RATIO(71, 720)*y[3] + OT_RATIO(1, 12)*y[4] - OT_RATIO(1, 360)*y[5] - OT_RATIO(1, 120)*y[6] + OT_RATIO(1, 720)*y[7];
    const V w12 = OT_RATIO(1, 15)*y[1] + OT_RATIO(1, 180)*y[2] - OT_RATIO(4, 45)*y[3] - OT_RATIO(1, 144)*y[4] + OT_RATIO(17, 720)*y[5] + OT_RATIO(1, 720)*y[6] - OT_RATIO(1, 720)*y[7];
    const V w13 = OT_RATIO(1, 180)*y[2] + OT_RATIO(1, 90)*y[3] + OT_RATIO(1, 720)*y[6] - OT_RATIO(1, 105)*y[1] - OT_RATIO(1, 144)*y[4] - OT_RATIO(1, 720)*y[5] - OT_RATIO(1, 5040)*y[7];
    const V w14 = OT_RATIO(7, 720)*y[3] + OT_RATIO(1, 5040)*y[7] - OT_RATIO(1, 140)*y[1] - OT_RATIO(1, 360)*y[5];
    const V w15 = OT_FMA(144*y[1] - 36*y[2] - 196*y[3] + 49*y[4] + 56*y[5] - 14*y[6], y[7], -4) + y[8];

    const V w16 = x[0] * w7;
    const V w17 = w0 * w8;
    const V w18 = w1 * w9;
    const V w19 = w2 * w10;
    const V w20 = w3 * w11;
    const V w21 = w4 * w12;
    const V w22 = w5 * w13;
    const V w23 = w6 * w14;
    const V w24 = x[4] * w15;

    out[0] = w16 + w17 + w18 + w19 + w20 + w21 + w22 + w23;
    out[1] = OT_FMA(OT_FMA(OT_FMA(w17 - w18, w19, 2), w20, -2) + 3*w21 - 3*w22, w23, 4);
    out[2] = OT_FMA(OT_FMA(OT_FMA(w17 + w18, w19, 4), w20, 4) + 9*w21 + 9*w22, w23, 16);
    out[3] = OT_FMA(OT_FMA(OT_FMA(w17 - w18, w19, 8), w20, -8) + 27*w21 - 27*w22, w23, 64);
    out[4] = OT_FMA(OT_FMA(OT_FMA(w17 + w18, w19, 16), w20, 16) + 81*w21 + 81*w22, w23, 256) + w24;
