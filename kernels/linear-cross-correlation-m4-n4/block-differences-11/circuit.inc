/* Generated from circuit C000577,
 * linear-cross-correlation-block-differences-11-m4-n4.txt by
 * tools/circuit_body.py: 11 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V lL = x[3] * y[0];
    const V lH = x[2] * y[1];

    const V lA = x[3] - x[2];
    const V lB = y[0] - y[1];

    const V lK = lA * lB;

    const V lT = lL + lH;
    const V lM = lT - lK;

    const V hL = x[1] * y[2];
    const V hH = x[0] * y[3];
    const V hX = x[1] * y[3];
    const V hY = x[0] * y[2];

    const V hM = hX + hY;
    const V w12 = x[3] - x[1];
    const V w13 = x[2] - x[0];
    const V w14 = y[0] - y[2];
    const V w15 = y[1] - y[3];

    const V rL = w12 * w14;
    const V rH = w13 * w15;
    const V rX = w12 * w15;
    const V rY = w13 * w14;

    const V rM = rX + rY;
    const V cross = lH + hL;
    out[2] = cross + lL - rL;
    out[4] = cross + hH - rH;
    out[3] = lM + hM - rM;
    out[0] = lL;
    out[1] = lM;
    out[5] = hM;
    out[6] = hH;
