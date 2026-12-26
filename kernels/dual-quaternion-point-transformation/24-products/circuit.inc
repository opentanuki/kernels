/* Generated from circuit C000163,
 * dual-quaternion-point-transformation-24-products.txt by
 * tools/circuit_body.py: 24 products and 21 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V tm11 = x[1] * y[0];
    const V tm22 = x[2] * y[1];
    const V tm33 = x[3] * y[2];

    const V t0 = -tm11 - tm22 - tm33;

    const V tm01 = x[0] * y[0];
    const V tm23 = x[2] * y[2];
    const V tm32 = x[3] * y[1];

    const V t1 = tm01 + tm23 - tm32;

    const V tm02 = x[0] * y[1];
    const V tm13 = x[1] * y[2];
    const V tm31 = x[3] * y[0];

    const V t2 = tm02 - tm13 + tm31;

    const V tm03 = x[0] * y[2];
    const V tm12 = x[1] * y[1];
    const V tm21 = x[2] * y[0];

    const V t3 = tm03 + tm12 - tm21;
    const V u0 = OT_FMA(t0, x[4], 2);
    const V u1 = OT_FMA(t1, x[5], 2);
    const V u2 = OT_FMA(t2, x[6], 2);
    const V u3 = OT_FMA(t3, x[7], 2);

    const V cm01 = u0 * x[1];
    const V cm10 = u1 * x[0];
    const V cm23 = u2 * x[3];
    const V cm32 = u3 * x[2];

    out[0] = cm10 - cm01 - cm23 + cm32;

    const V cm02 = u0 * x[2];
    const V cm13 = u1 * x[3];
    const V cm20 = u2 * x[0];
    const V cm31 = u3 * x[1];

    out[1] = cm13 - cm02 + cm20 - cm31;

    const V cm03 = u0 * x[3];
    const V cm12 = u1 * x[2];
    const V cm21 = u2 * x[1];
    const V cm30 = u3 * x[0];

    out[2] = -cm03 - cm12 + cm21 + cm30;
