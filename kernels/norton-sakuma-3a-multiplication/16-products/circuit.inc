/* Generated from circuit C002080,
 * norton-sakuma-3a-multiplication-16-products.txt by tools/circuit_body.py:
 * 16 products and 48 linear gates, of which 18 are weighted gates OT_FMA(v,
 * u, w), with 30 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V wh00 = x[0] * y[0];
    const V wh01 = x[0] * y[1];
    const V wh02 = x[0] * y[2];
    const V wh03 = x[0] * y[3];
    const V wh10 = x[1] * y[0];
    const V wh11 = x[1] * y[1];
    const V wh12 = x[1] * y[2];
    const V wh13 = x[1] * y[3];
    const V wh20 = x[2] * y[0];
    const V wh21 = x[2] * y[1];
    const V wh22 = x[2] * y[2];
    const V wh23 = x[2] * y[3];
    const V wh30 = x[3] * y[0];
    const V wh31 = x[3] * y[1];
    const V wh32 = x[3] * y[2];
    const V wh33 = x[3] * y[3];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(wh00 + OT_RATIO(2, 9)*wh03 + OT_RATIO(2, 9)*wh30, wh01, 0.0625f), wh02, 0.0625f), wh10, 0.0625f), wh20, 0.0625f), wh12, 0.03125f), wh21, 0.03125f) - OT_RATIO(1, 9)*wh13 - OT_RATIO(1, 9)*wh23 - OT_RATIO(1, 9)*wh31 - OT_RATIO(1, 9)*wh32;
    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(wh11 + OT_RATIO(2, 9)*wh13 + OT_RATIO(2, 9)*wh31, wh01, 0.0625f), wh10, 0.0625f), wh12, 0.0625f), wh21, 0.0625f), wh02, 0.03125f), wh20, 0.03125f) - OT_RATIO(1, 9)*wh03 - OT_RATIO(1, 9)*wh23 - OT_RATIO(1, 9)*wh30 - OT_RATIO(1, 9)*wh32;
    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(wh22 + OT_RATIO(2, 9)*wh23 + OT_RATIO(2, 9)*wh32, wh02, 0.0625f), wh12, 0.0625f), wh20, 0.0625f), wh21, 0.0625f), wh01, 0.03125f), wh10, 0.03125f) - OT_RATIO(1, 9)*wh03 - OT_RATIO(1, 9)*wh13 - OT_RATIO(1, 9)*wh30 - OT_RATIO(1, 9)*wh31;
    out[3] = wh33 + 0.15625f*wh03 + 0.15625f*wh13 + 0.15625f*wh23 + 0.15625f*wh30 + 0.15625f*wh31 + 0.15625f*wh32 - 0.06591796875f*wh01 - 0.06591796875f*wh02 - 0.06591796875f*wh10 - 0.06591796875f*wh12 - 0.06591796875f*wh20 - 0.06591796875f*wh21;
