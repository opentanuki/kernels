/* Generated from circuit C000543,
 * linear-cross-correlation-block-differences-12-m4-n4.txt by
 * tools/circuit_body.py: 12 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V lL = x[3] * y[0];
    const V lH = x[2] * y[1];
    const V lX = x[3] * y[1];
    const V lY = x[2] * y[0];

    const V lM = lX + lY;

    const V hL = x[1] * y[2];
    const V hH = x[0] * y[3];
    const V hX = x[1] * y[3];
    const V hY = x[0] * y[2];

    const V hM = hX + hY;
    const V w10 = x[3] - x[1];
    const V w11 = x[2] - x[0];
    const V w12 = y[0] - y[2];
    const V w13 = y[1] - y[3];

    const V rL = w10 * w12;
    const V rH = w11 * w13;
    const V rX = w10 * w13;
    const V rY = w11 * w12;

    const V rM = rX + rY;
    const V cross = lH + hL;
    out[2] = cross + lL - rL;
    out[4] = cross + hH - rH;
    out[3] = lM + hM - rM;
    out[0] = lL;
    out[1] = lM;
    out[5] = hM;
    out[6] = hH;
