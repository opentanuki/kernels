/* Generated from circuit C006061,
 * clifford-inner-product-20-products-p0-q3.txt by tools/circuit_body.py: 20
 * products and 81 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 0 negations. Inputs x, y and output out. */
    const V pa0 = OT_FMA(0.5f*x[0], x[7], -0.5f);
    const V pa1 = OT_FMA(0.5f*x[1], x[6], 0.5f);
    const V pa2 = OT_FMA(0.5f*x[2], x[5], -0.5f);
    const V pa4 = OT_FMA(0.5f*x[4], x[3], 0.5f);
    const V pb0 = y[0] - y[7];
    const V pb1 = y[1] + y[6];
    const V pb2 = y[2] - y[5];
    const V pb4 = y[4] + y[3];

    const V pc = pa0 * pb0;
    const V p0d = pa1 * pb1;

    const V p0l = pa0 + pa1;
    const V p0r = pb0 + pb1;

    const V p0p = p0l * p0r;

    const V p0h = p0p - p0d;
    const V p0f = pa2 + pa4;
    const V p0g = pb2 - pb4;

    const V p0k = p0f * p0g;
    const V p1d = pa2 * pb2;

    const V p1l = pa0 + pa2;
    const V p1r = pb0 + pb2;

    const V p1p = p1l * p1r;

    const V p1h = p1p - p1d;
    const V p1f = pa4 + pa1;
    const V p1g = pb4 - pb1;

    const V p1k = p1f * p1g;
    const V p2d = pa4 * pb4;

    const V p2l = pa0 + pa4;
    const V p2r = pb0 + pb4;

    const V p2p = p2l * p2r;

    const V p2h = p2p - p2d;
    const V p2f = pa1 + pa2;
    const V p2g = pb1 - pb2;

    const V p2k = p2f * p2g;

    const V ma0 = x[0] - pa0;
    const V ma1 = x[1] - pa1;
    const V ma2 = x[2] - pa2;
    const V ma4 = x[4] - pa4;
    const V mb0 = y[0] + y[7];
    const V mb1 = y[1] - y[6];
    const V mb2 = y[2] + y[5];
    const V mb4 = y[4] - y[3];

    const V mc = ma0 * mb0;
    const V m0d = ma1 * mb1;

    const V m0l = ma0 + ma1;
    const V m0r = mb0 + mb1;

    const V m0p = m0l * m0r;

    const V m0h = m0p - m0d;
    const V m0f = ma2 + ma4;
    const V m0g = mb2 - mb4;

    const V m0k = m0f * m0g;
    const V m1d = ma2 * mb2;

    const V m1l = ma0 + ma2;
    const V m1r = mb0 + mb2;

    const V m1p = m1l * m1r;

    const V m1h = m1p - m1d;
    const V m1f = ma4 + ma1;
    const V m1g = mb4 - mb1;

    const V m1k = m1f * m1g;
    const V m2d = ma4 * mb4;

    const V m2l = ma0 + ma4;
    const V m2r = mb0 + mb4;

    const V m2p = m2l * m2r;

    const V m2h = m2p - m2d;
    const V m2f = ma1 + ma2;
    const V m2g = mb1 - mb2;

    const V m2k = m2f * m2g;

    const V u = pc + mc;
    const V z = mc - pc;
    const V v0 = p0d - m0d;
    const V v1 = p1d - m1d;
    const V v2 = p2d - m2d;
    out[0] = u - p0d - p1d - p2d - m0d - m1d - m2d;
    out[1] = p0h + m0h - u + m0k - p0k + v1 - v2;
    out[6] = p0h - m0h + z;
    out[2] = p1h + m1h - u + m1k - p1k + v2 - v0;
    out[5] = m1h - p1h - z;
    out[4] = p2h + m2h - u + m2k - p2k + v0 - v1;
    out[3] = p2h - m2h + z;
    out[7] = z;
