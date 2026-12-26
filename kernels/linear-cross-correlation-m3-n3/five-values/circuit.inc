/* Generated from circuit C000526,
 * linear-cross-correlation-m3-n3-five-values.txt by tools/circuit_body.py: 5
 * products and 18 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 2 negations. Inputs x, y and output out. */
    const V left = x[2] * y[0];
    const V right = x[0] * y[2];

    const V ea = x[2] + x[0];
    const V eb = y[0] + y[2];
    const V sa = ea + x[1];
    const V sb = eb + y[1];
    const V da = ea - x[1];
    const V db = eb - y[1];
    const V wa = da + x[0];
    const V wb = db + y[2];
    const V xa = OT_FMA(-x[2], wa, 2);
    const V xb = OT_FMA(-y[0], wb, 2);

    const V p = sa * sb;
    const V q = da * db;
    const V r = xa * xb;

    const V sumdiff = p - q;
    const V odd = 0.5f*sumdiff;
    const V base = q - left;
    out[2] = base + odd - right;
    const V delta = p - r;
    const V hi = OT_FMA(OT_FMA(OT_RATIO(1, 6)*delta, base, 0.5f), right, 2);
    out[1] = odd - hi;
    out[0] = left;
    out[3] = hi;
    out[4] = right;
