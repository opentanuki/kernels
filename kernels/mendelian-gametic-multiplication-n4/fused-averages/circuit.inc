/* Generated from circuit C003890,
 * mendelian-gametic-multiplication-fused-averages-n4.txt by
 * tools/circuit_body.py: 4 products and 6 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), 4 fused multiply-adds OT_MULADD(x, y, w),
 * with 2 separate scalings and 0 negations. Inputs x, y and output out. */
    const V aL = x[0] + x[1];
    const V aR = x[2] + x[3];
    const V bL = y[0] + y[1];
    const V bR = y[2] + y[3];
    const V u = OT_FMA(0.5f*aL, aR, 0.5f);
    const V v = OT_FMA(0.5f*bL, bR, 0.5f);

    const V p0 = x[0] * v;
    out[0] = OT_MULADD(u, y[0], p0);
    const V p1 = x[1] * v;
    out[1] = OT_MULADD(u, y[1], p1);
    const V p2 = x[2] * v;
    out[2] = OT_MULADD(u, y[2], p2);
    const V p3 = x[3] * v;
    out[3] = OT_MULADD(u, y[3], p3);
