/* Generated from circuit C009946,
 * truncated-polynomial-multiplication-9-products-n5.txt by
 * tools/circuit_body.py: 9 products and 94 linear gates, of which 32 are
 * weighted gates OT_FMA(v, u, w), with 50 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p1 = x[0] * y[0];

    const V w2 = x[0] + x[1] + x[2] + x[3] + x[4];
    const V w3 = y[0] + y[1] + y[2] + y[3] + y[4];

    const V p4 = w2 * w3;

    const V w5 = x[0] - x[1] + x[2] - x[3] + x[4];
    const V w6 = y[0] - y[1] + y[2] - y[3] + y[4];

    const V p7 = w5 * w6;

    const V w8 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 2), x[2], 4), x[3], 8), x[4], 16);
    const V w9 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 2), y[2], 4), y[3], 8), y[4], 16);

    const V p10 = w8 * w9;

    const V w11 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -2), x[2], 4), x[3], -8), x[4], 16);
    const V w12 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -2), y[2], 4), y[3], -8), y[4], 16);

    const V p13 = w11 * w12;

    const V w14 = x[0] + 3*x[1] + 9*x[2] + 27*x[3] + 81*x[4];
    const V w15 = y[0] + 3*y[1] + 9*y[2] + 27*y[3] + 81*y[4];

    const V p16 = w14 * w15;

    const V w17 = x[0] - 3*x[1] + 9*x[2] - 27*x[3] + 81*x[4];
    const V w18 = y[0] - 3*y[1] + 9*y[2] - 27*y[3] + 81*y[4];

    const V p19 = w17 * w18;

    const V w20 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], 4), x[2], 16), x[3], 64), x[4], 256);
    const V w21 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], 4), y[2], 16), y[3], 64), y[4], 256);

    const V p22 = w20 * w21;

    const V w23 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(x[0], x[1], -4), x[2], 16), x[3], -64), x[4], 256);
    const V w24 = OT_FMA(OT_FMA(OT_FMA(OT_FMA(y[0], y[1], -4), y[2], 16), y[3], -64), y[4], 256);

    const V p25 = w23 * w24;

    out[1] = OT_RATIO(-1, 5)*p10 + OT_RATIO(1, 5)*p13 + OT_RATIO(4, 105)*p16 - OT_RATIO(4, 105)*p19 - OT_RATIO(1, 280)*p22 + OT_RATIO(1, 280)*p25 + OT_RATIO(4, 5)*p4 - OT_RATIO(4, 5)*p7;
    out[2] = OT_RATIO(-205, 144)*p1 - OT_RATIO(1, 10)*p10 - OT_RATIO(1, 10)*p13 + OT_RATIO(4, 315)*p16 + OT_RATIO(4, 315)*p19 - OT_RATIO(1, 1120)*p22 - OT_RATIO(1, 1120)*p25 + OT_RATIO(4, 5)*p4 + OT_RATIO(4, 5)*p7;
    out[3] = OT_RATIO(169, 720)*p10 - OT_RATIO(169, 720)*p13 - OT_RATIO(1, 20)*p16 + OT_RATIO(1, 20)*p19 + OT_RATIO(7, 1440)*p22 - OT_RATIO(7, 1440)*p25 - OT_RATIO(61, 180)*p4 + OT_RATIO(61, 180)*p7;
    out[4] = OT_RATIO(91, 192)*p1 + OT_RATIO(169, 1440)*p10 + OT_RATIO(169, 1440)*p13 - OT_RATIO(1, 60)*p16 - OT_RATIO(1, 60)*p19 + OT_RATIO(7, 5760)*p22 + OT_RATIO(7, 5760)*p25 - OT_RATIO(61, 180)*p4 - OT_RATIO(61, 180)*p7;
    out[0] = p1;
