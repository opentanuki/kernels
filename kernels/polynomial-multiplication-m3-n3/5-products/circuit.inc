/* Generated from circuit C000506,
 * polynomial-multiplication-5-products-m3-n3.txt by tools/circuit_body.py: 5
 * products and 18 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 2 negations. Inputs x, y and output out. */
    const V c0 = x[0] * y[0];
    const V c4 = x[2] * y[2];

    const V ea = x[0] + x[2];
    const V eb = y[0] + y[2];
    const V ua = ea + x[1];
    const V ub = eb + y[1];
    const V va = ea - x[1];
    const V vb = eb - y[1];
    const V wa = va + x[2];
    const V wb = vb + y[2];
    const V xa = OT_FMA(-x[0], wa, 2);
    const V xb = OT_FMA(-y[0], wb, 2);

    const V p = ua * ub;
    const V q = va * vb;
    const V r = xa * xb;

    const V d = p - q;
    const V odd = 0.5f*d;
    const V base = q - c0;
    out[2] = base + odd - c4;
    const V e = p - r;
    const V c3 = OT_FMA(OT_FMA(OT_RATIO(1, 6)*e, base, 0.5f), c4, 2);
    out[1] = odd - c3;
    out[0] = c0;
    out[3] = c3;
    out[4] = c4;
