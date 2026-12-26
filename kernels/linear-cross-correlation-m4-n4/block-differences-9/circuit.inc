/* Generated from circuit C000528,
 * linear-cross-correlation-block-differences-9-m4-n4.txt by
 * tools/circuit_body.py: 9 products and 22 linear gates, of which 0 are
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

    const V hA = x[1] - x[0];
    const V hB = y[2] - y[3];

    const V hK = hA * hB;

    const V hT = hL + hH;
    const V hM = hT - hK;
    const V w14 = x[3] - x[1];
    const V w15 = x[2] - x[0];
    const V w16 = y[0] - y[2];
    const V w17 = y[1] - y[3];

    const V rL = w14 * w16;
    const V rH = w15 * w17;

    const V rA = w14 - w15;
    const V rB = w16 - w17;

    const V rK = rA * rB;

    const V rT = rL + rH;
    const V rM = rT - rK;
    out[2] = lT + hL - rL;
    out[4] = hT + lH - rH;
    out[3] = lM + hM - rM;
    out[0] = lL;
    out[1] = lM;
    out[5] = hM;
    out[6] = hH;
