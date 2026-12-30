/* Generated from circuit C011901,
 * polynomial-multiplication-5-products-m3-n3-4.txt by tools/circuit_body.py:
 * 5 products and 18 linear gates, of which 6 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x, y and output out. */
    const V v0 = x[0] * y[0];

    const V a02 = x[0] + x[2];
    const V b02 = y[0] + y[2];
    const V ap = a02 + x[1];
    const V bp = b02 + y[1];

    const V v1 = ap * bp;

    const V am = a02 - x[1];
    const V bm = b02 - y[1];

    const V vm1 = am * bm;

    const V ha = OT_FMA(x[1], x[2], 2);
    const V a2p = OT_FMA(x[0], ha, 2);
    const V hb = OT_FMA(y[1], y[2], 2);
    const V b2p = OT_FMA(y[0], hb, 2);

    const V v2 = a2p * b2p;
    const V vinf = x[2] * y[2];

    const V u = OT_FMA(3*v0, vm1, 2);
    const V u2 = u + v2;
    const V t1 = OT_FMA(OT_RATIO(1, 6)*u2, vinf, -2);
    const V s = v1 + vm1;
    const V t2 = 0.5f*s;
    out[1] = v1 - t1;
    const V w = v0 + vinf;
    out[2] = t2 - w;
    out[3] = t1 - t2;
    out[0] = v0;
    out[4] = vinf;
