/* Generated from circuit C000044, pentarnion-associator-34-products.txt by
 * tools/circuit_body.py: 34 products and 87 linear gates, of which 33 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 3 negations.
 * Inputs x, y, z and output out. */
    const V as = x[1] + x[2] + x[3] - x[4];
    const V af1 = OT_FMA(as, x[3], -2);
    const V af2 = OT_FMA(as, x[1], -2);
    const V af3 = OT_FMA(as, x[2], -2);
    const V af4 = OT_FMA(as, x[4], 2);
    const V bs = y[1] + y[2] + y[3] - y[4];
    const V bf1 = OT_FMA(bs, y[3], -2);
    const V bf2 = OT_FMA(bs, y[1], -2);
    const V bf3 = OT_FMA(bs, y[2], -2);
    const V bf4 = OT_FMA(bs, y[4], 2);
    const V ds = z[1] + z[2] + z[3] - z[4];
    const V df1 = OT_FMA(ds, z[3], -2);
    const V df2 = OT_FMA(ds, z[1], -2);
    const V df3 = OT_FMA(ds, z[2], -2);
    const V df4 = OT_FMA(ds, z[4], 2);

    const V lm1 = af1 * y[1];
    const V ln1 = x[1] * bf1;

    const V lp1 = lm1 - ln1;

    const V lm2 = af2 * y[2];
    const V ln2 = x[2] * bf2;

    const V lp2 = lm2 - ln2;

    const V lm3 = af3 * y[3];
    const V ln3 = x[3] * bf3;

    const V lp3 = lm3 - ln3;

    const V lm4 = af4 * y[4];
    const V ln4 = x[4] * bf4;

    const V lp4 = lm4 - ln4;
    const V lg = lp1 + lp2 + lp3 + lp4;
    const V lt = ln1 + ln2 + ln3 + ln4;
    const V lh = lt + lp4;
    const V ld = OT_FMA(-lg, lt, -2);
    const V lb1 = OT_FMA(-2*lh, lp3, -2);
    const V lb2 = OT_FMA(-2*lh, lp1, -2);
    const V lb3 = OT_FMA(-2*lh, lp2, -2);
    const V lb4 = ld - lg;
    const V lc1 = OT_FMA(lp1, lg, -0.5f);

    const V lu1 = lb1 * z[1];
    const V lv1 = lc1 * df1;

    const V lc2 = OT_FMA(lp2, lg, -0.5f);

    const V lu2 = lb2 * z[2];
    const V lv2 = lc2 * df2;

    const V lc3 = OT_FMA(lp3, lg, -0.5f);

    const V lu3 = lb3 * z[3];
    const V lv3 = lc3 * df3;

    const V lc4 = OT_FMA(lp4, lg, -0.5f);

    const V lu4 = lb4 * z[4];
    const V lv4 = lc4 * df4;
    const V ltau = ld * df4;
    const V rm1 = df1 * y[1];
    const V rn1 = z[1] * bf1;

    const V rp1 = rm1 - rn1;

    const V rm2 = df2 * y[2];
    const V rn2 = z[2] * bf2;

    const V rp2 = rm2 - rn2;

    const V rm3 = df3 * y[3];
    const V rn3 = z[3] * bf3;

    const V rp3 = rm3 - rn3;

    const V rm4 = df4 * y[4];
    const V rn4 = z[4] * bf4;

    const V rp4 = rm4 - rn4;
    const V rg = rp1 + rp2 + rp3 + rp4;
    const V rt = rn1 + rn2 + rn3 + rn4;
    const V rh = rt + rp4;
    const V rd = OT_FMA(-rg, rt, -2);
    const V rb1 = OT_FMA(-2*rh, rp3, -2);
    const V rb2 = OT_FMA(-2*rh, rp1, -2);
    const V rb3 = OT_FMA(-2*rh, rp2, -2);
    const V rb4 = rd - rg;
    const V rc1 = OT_FMA(rp1, rg, -0.5f);

    const V ru1 = rb1 * x[1];
    const V rv1 = rc1 * af1;

    const V rc2 = OT_FMA(rp2, rg, -0.5f);

    const V ru2 = rb2 * x[2];
    const V rv2 = rc2 * af2;

    const V rc3 = OT_FMA(rp3, rg, -0.5f);

    const V ru3 = rb3 * x[3];
    const V rv3 = rc3 * af3;

    const V rc4 = OT_FMA(rp4, rg, -0.5f);

    const V ru4 = rb4 * x[4];
    const V rv4 = rc4 * af4;
    const V rtau = rd * af4;

    const V u1 = lu1 + rv1;
    const V v1 = lv1 + ru1;
    const V w1 = u1 - v1;
    const V u2 = lu2 + rv2;
    const V v2 = lv2 + ru2;
    const V w2 = u2 - v2;
    const V u3 = lu3 + rv3;
    const V v3 = lv3 + ru3;
    const V w3 = u3 - v3;
    const V u4 = lu4 + rv4;
    const V v4 = lv4 + ru4;
    const V w4 = u4 - v4;
    const V tau = ltau - rtau;
    const V q = w1 + w2 + w3 + w4 - tau;
    const V v = v1 + v2 + v3 + v4 - rtau;
    out[0] = OT_FMA(-q, v, -2);
    out[1] = OT_FMA(w1, q, -0.5f);
    out[2] = OT_FMA(w2, q, -0.5f);
    out[3] = OT_FMA(w3, q, -0.5f);
    out[4] = OT_FMA(w4, q, -0.5f);
