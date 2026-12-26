/* Generated from circuit C000616,
 * linear-cross-correlation-three-differences-m4-n4.txt by
 * tools/circuit_body.py: 13 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[3] - x[1];
    const V w1 = x[2] - x[0];
    const V w2 = y[0] - y[2];
    const V w3 = y[1] - y[3];

    const V r = w0 * w2;
    const V s = w0 * w3;
    const V t = w1 * w2;
    const V p00 = x[3] * y[0];
    const V p11 = x[2] * y[1];
    const V p22 = x[1] * y[2];
    out[6] = x[0] * y[3];
    const V p01 = x[3] * y[1];
    const V p10 = x[2] * y[0];

    const V w13 = p01 + p10;

    const V p23 = x[1] * y[3];
    const V p32 = x[0] * y[2];

    const V w16 = p23 + p32;
    const V w17 = p00 + p11;
    const V w18 = p22 - r;
    out[2] = w17 + w18;
    const V w20 = w13 + w16;
    const V w21 = s + t;
    out[3] = w20 - w21;

    const V p13 = x[2] * y[3];
    const V p31 = x[0] * y[1];

    const V w25 = p13 + p31;
    out[4] = w25 + p22;
    out[0] = p00;
    out[1] = w13;
    out[5] = w16;
