/* Generated from circuit C002945,
 * finite-impulse-response-filtering-8-products-m4-r4-2.txt by
 * tools/circuit_body.py: 8 products and 49 linear gates, of which 15 are
 * weighted gates OT_FMA(v, u, w), with 20 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V da = OT_FMA(x[0], x[2], -2);
    const V db = OT_FMA(x[1], x[3], -2);
    const V dc = da - db;
    const V ea = x[0] + x[2];
    const V oa = x[1] + x[3];
    const V ap = ea + oa;
    const V am = ea - oa;
    const V ha = OT_FMA(8*x[0], x[2], 2);
    const V hb = OT_FMA(x[3], x[1], 4);
    const V hp = ha + hb;
    const V hm = ha - hb;
    const V c0 = y[0] - y[2];
    const V c1 = y[1] - y[3];
    const V c2 = y[2] - y[4];
    const V c3 = y[3] - y[5];
    const V u = OT_RATIO(1, 27)*c0 - OT_RATIO(4, 27)*c2;
    const V v = OT_RATIO(1, 27)*c1 - OT_RATIO(4, 27)*c3;
    const V z = OT_RATIO(2, 27)*y[0] - OT_RATIO(1, 27)*y[4] - OT_RATIO(1, 27)*y[2];
    const V w = OT_RATIO(2, 27)*y[1] - OT_RATIO(1, 27)*y[5] - OT_RATIO(1, 27)*y[3];
    const V s = OT_RATIO(4, 9)*y[4] + OT_RATIO(7, 9)*y[2] - OT_RATIO(2, 9)*y[0];
    const V t = OT_RATIO(4, 9)*y[5] + OT_RATIO(7, 9)*y[3] - OT_RATIO(2, 9)*y[1];
    const V f = OT_FMA(y[6] - y[4], c0, 0.5f) - 1.75f*c2;
    const V up = OT_FMA(0.5f*s, t, 0.5f);
    const V um = OT_FMA(0.5f*s, t, -0.5f);
    const V gp = OT_FMA(z, w, 2);
    const V gm = OT_FMA(z, w, -2);
    const V d0 = u + v;
    const V d1 = OT_FMA(v, u, -2);

    const V p0 = da * d0;
    const V p1 = db * d1;
    const V p2 = dc * v;
    const V p3 = ap * up;
    const V p4 = am * um;
    const V p5 = hp * gp;
    const V p6 = hm * gm;
    const V p7 = x[3] * f;

    const V re = p0 - p2;
    const V ro = p1 + p2;
    const V se = p3 + p4;
    const V so = p3 - p4;
    const V te = p5 + p6;
    const V to = p5 - p6;
    out[0] = re + se + te;
    out[1] = OT_FMA(ro + so, to, 0.5f);
    out[2] = OT_FMA(OT_FMA(se, re, -2), te, 0.25f);
    out[3] = OT_FMA(OT_FMA(so, ro, -2), to, 0.125f) + p7;
