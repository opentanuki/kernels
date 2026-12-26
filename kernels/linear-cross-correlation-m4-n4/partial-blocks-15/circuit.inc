/* Generated from circuit C000595,
 * linear-cross-correlation-partial-blocks-15-m4-n4.txt by
 * tools/circuit_body.py: 15 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p00 = x[3] * y[0];

    const V w1 = x[3] - x[2];
    const V w2 = y[0] - y[1];

    const V u = w1 * w2;
    const V p11 = x[2] * y[1];

    out[1] = p00 + p11 - u;

    const V p02 = x[3] * y[2];
    const V p20 = x[1] * y[0];

    out[2] = p02 + p11 + p20;

    const V p03 = x[3] * y[3];
    const V p12 = x[2] * y[2];
    const V p21 = x[1] * y[1];
    const V p30 = x[0] * y[0];

    out[3] = p03 + p12 + p21 + p30;

    const V p13 = x[2] * y[3];
    const V p22 = x[1] * y[2];
    const V p31 = x[0] * y[1];

    out[4] = p13 + p22 + p31;

    const V p23 = x[1] * y[3];
    const V p32 = x[0] * y[2];

    out[5] = p23 + p32;

    out[6] = x[0] * y[3];
    out[0] = p00;
