/* Generated from circuit C010091, cyclic-convolution-8-products-n6-2.txt by
 * tools/circuit_body.py: 8 products and 98 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 36 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V w0 = x[0] + x[1] + x[2] + x[3] + x[4] + x[5];
    const V w1 = x[0] - x[1] + x[2] - x[3] + x[4] - x[5];
    const V w2 = x[0] - x[2] + x[3] - x[5];
    const V w3 = OT_FMA(OT_FMA(x[0] + x[1], x[2], -2) + x[3] + x[4], x[5], -2);
    const V w4 = x[1] - x[2] + x[4] - x[5];
    const V w5 = x[0] - x[2] - x[3] + x[5];
    const V w6 = x[0] + x[1] - x[3] - x[4];
    const V w7 = x[1] + x[2] - x[4] - x[5];
    const V w8 = y[0] + y[1] + y[2] + y[3] + y[4] + y[5];
    const V w9 = y[0] - y[1] + y[2] - y[3] + y[4] - y[5];
    const V w10 = y[0] - y[2] + y[3] - y[5];
    const V w11 = OT_FMA(OT_FMA(y[0] + y[1], y[2], -2) + y[3] + y[4], y[5], -2);
    const V w12 = y[1] - y[2] + y[4] - y[5];
    const V w13 = y[0] - y[2] - y[3] + y[5];
    const V w14 = y[0] + y[1] - y[3] - y[4];
    const V w15 = y[1] + y[2] - y[4] - y[5];

    const V w16 = w0 * w8;
    const V w17 = w1 * w9;
    const V w18 = w2 * w10;
    const V w19 = w3 * w11;
    const V w20 = w4 * w12;
    const V w21 = w5 * w13;
    const V w22 = w6 * w14;
    const V w23 = w7 * w15;

    out[0] = OT_FMA(OT_RATIO(1, 6)*w16 + OT_RATIO(1, 6)*w17, w18, 0.5f) - OT_RATIO(1, 6)*w19 + OT_RATIO(1, 6)*w21 + OT_RATIO(1, 6)*w22 - OT_RATIO(1, 3)*w23;
    out[1] = OT_FMA(OT_FMA(OT_RATIO(1, 6)*w16 - OT_RATIO(1, 6)*w17, w18, -0.5f) + OT_RATIO(1, 3)*w19, w20, -0.5f) - OT_RATIO(1, 6)*w21 + OT_RATIO(1, 3)*w22 - OT_RATIO(1, 6)*w23;
    out[2] = OT_FMA(OT_RATIO(1, 6)*w16 + OT_RATIO(1, 6)*w17 - OT_RATIO(1, 6)*w19, w20, 0.5f) - OT_RATIO(1, 3)*w21 + OT_RATIO(1, 6)*w22 + OT_RATIO(1, 6)*w23;
    out[3] = OT_FMA(OT_RATIO(1, 6)*w16 - OT_RATIO(1, 6)*w17, w18, 0.5f) - OT_RATIO(1, 6)*w19 - OT_RATIO(1, 6)*w21 - OT_RATIO(1, 6)*w22 + OT_RATIO(1, 3)*w23;
    out[4] = OT_FMA(OT_FMA(OT_RATIO(1, 6)*w16 + OT_RATIO(1, 6)*w17, w18, -0.5f) + OT_RATIO(1, 3)*w19, w20, -0.5f) + OT_RATIO(1, 6)*w21 - OT_RATIO(1, 3)*w22 + OT_RATIO(1, 6)*w23;
    out[5] = OT_FMA(OT_RATIO(1, 6)*w16 - OT_RATIO(1, 6)*w17 - OT_RATIO(1, 6)*w19, w20, 0.5f) + OT_RATIO(1, 3)*w21 - OT_RATIO(1, 6)*w22 - OT_RATIO(1, 6)*w23;
