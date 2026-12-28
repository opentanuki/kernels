/* Generated from circuit C004485,
 * mendelian-gametic-multiplication-16-products-n4.txt by
 * tools/circuit_body.py: 16 products and 18 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V dp00 = x[0] * y[0];
    const V dp01 = x[0] * y[1];
    const V dp02 = x[0] * y[2];
    const V dp03 = x[0] * y[3];
    const V dp10 = x[1] * y[0];
    const V dp11 = x[1] * y[1];
    const V dp12 = x[1] * y[2];
    const V dp13 = x[1] * y[3];
    const V dp20 = x[2] * y[0];
    const V dp21 = x[2] * y[1];
    const V dp22 = x[2] * y[2];
    const V dp23 = x[2] * y[3];
    const V dp30 = x[3] * y[0];
    const V dp31 = x[3] * y[1];
    const V dp32 = x[3] * y[2];
    const V dp33 = x[3] * y[3];

    const V du01 = dp01 + dp10;
    const V du02 = dp02 + dp20;
    const V du03 = dp03 + dp30;
    const V du12 = dp12 + dp21;
    const V du13 = dp13 + dp31;
    const V du23 = dp23 + dp32;
    const V ds0 = du01 + du02 + du03;
    out[0] = OT_FMA(dp00, ds0, 0.5f);
    const V ds1 = du01 + du12 + du13;
    out[1] = OT_FMA(dp11, ds1, 0.5f);
    const V ds2 = du02 + du12 + du23;
    out[2] = OT_FMA(dp22, ds2, 0.5f);
    const V ds3 = du03 + du13 + du23;
    out[3] = OT_FMA(dp33, ds3, 0.5f);
