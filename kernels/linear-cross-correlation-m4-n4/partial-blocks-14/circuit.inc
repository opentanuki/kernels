/* Generated from circuit C000585,
 * linear-cross-correlation-partial-blocks-14-m4-n4.txt by
 * tools/circuit_body.py: 14 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[3] * y[0];
    const V p01 = x[3] * y[1];
    const V p10 = x[2] * y[0];

    out[1] = p01 + p10;

    const V p02 = x[3] * y[2];
    const V p20 = x[1] * y[0];

    const V e2 = p02 + p20;

    const V p13 = x[2] * y[3];
    const V p31 = x[0] * y[1];

    const V e4 = p13 + p31;

    const V p11 = x[2] * y[1];

    out[2] = e2 + p11;

    const V p22 = x[1] * y[2];

    out[4] = e4 + p22;
    const V w14 = x[3] + x[2];
    const V w15 = y[2] + y[3];

    const V u = w14 * w15;

    const V w17 = x[1] + x[0];
    const V w18 = y[0] + y[1];

    const V v = w17 * w18;

    out[3] = u + v - e2 - e4;

    const V p23 = x[1] * y[3];
    const V p32 = x[0] * y[2];

    out[5] = p23 + p32;

    out[6] = x[0] * y[3];
