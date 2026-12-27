/* Generated from circuit C002089, norton-sakuma-3a-squaring-10-products.txt
 * by tools/circuit_body.py: 10 products and 24 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 15 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V wh00 = x[0] * x[0];
    const V wh01 = x[0] * x[1];
    const V wh02 = x[0] * x[2];
    const V wh03 = x[0] * x[3];
    const V wh11 = x[1] * x[1];
    const V wh12 = x[1] * x[2];
    const V wh13 = x[1] * x[3];
    const V wh22 = x[2] * x[2];
    const V wh23 = x[2] * x[3];
    const V wh33 = x[3] * x[3];

    out[0] = OT_FMA(OT_FMA(OT_FMA(wh00 + OT_RATIO(4, 9)*wh03, wh01, 0.125f), wh02, 0.125f), wh12, 0.0625f) - OT_RATIO(2, 9)*wh13 - OT_RATIO(2, 9)*wh23;
    out[1] = OT_FMA(OT_FMA(OT_FMA(wh11 + OT_RATIO(4, 9)*wh13, wh01, 0.125f), wh12, 0.125f), wh02, 0.0625f) - OT_RATIO(2, 9)*wh03 - OT_RATIO(2, 9)*wh23;
    out[2] = OT_FMA(OT_FMA(OT_FMA(wh22 + OT_RATIO(4, 9)*wh23, wh02, 0.125f), wh12, 0.125f), wh01, 0.0625f) - OT_RATIO(2, 9)*wh03 - OT_RATIO(2, 9)*wh13;
    out[3] = wh33 + 0.3125f*wh03 + 0.3125f*wh13 + 0.3125f*wh23 - 0.1318359375f*wh01 - 0.1318359375f*wh02 - 0.1318359375f*wh12;
