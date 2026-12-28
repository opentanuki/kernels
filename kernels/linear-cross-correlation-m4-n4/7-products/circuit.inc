/* Generated from circuit C004114,
 * linear-cross-correlation-7-products-m4-n4.txt by tools/circuit_body.py: 7
 * products and 39 linear gates, of which 7 are weighted gates OT_FMA(v, u,
 * w), with 11 separate scalings and 0 negations. Inputs x, y and output out. */
    const V LE = x[0] + x[2];
    const V LO = x[1] + x[3];
    const V LP = LE + LO;
    const V LQ = LE - LO;
    const V Lcs = 0.5f*x[2];
    const V LG = OT_FMA(Lcs, x[0], 0.125f);
    const V LH = OT_FMA(x[3], x[1], 0.25f);
    const V LV = LG + LH;
    const V LW = LG - LH;
    const V Lr = Lcs + 0.75f*x[3];
    const V LF = x[0] - Lr + LP;
    const V RE = y[3] + y[1];
    const V RO = y[2] + y[0];
    const V RP = RE + RO;
    const V RQ = RE - RO;
    const V Rcs = 2*y[1];
    const V RG = OT_FMA(Rcs, y[3], 0.5f);
    const V RH = OT_FMA(y[2], y[0], 4);
    const V RV = RG + RH;
    const V RW = RG - RH;
    const V RL = Rcs + y[0];
    const V RF = RE - 0.75f*RL + RP;

    const V o6 = x[0] * y[3];
    const V o0 = x[3] * y[0];
    const V p = LP * RP;
    const V q = LQ * RQ;
    const V v = LV * RV;
    const V w = LW * RW;
    const V z = LF * RF;

    const V t = p - q;
    const V v_n = 0.5f*t;
    const V m = p - v_n;
    const V r = o0 + o6;
    const V s = m - r;
    const V g = OT_FMA(OT_FMA(OT_FMA(v, o0, -8) + w, s, -0.5f), o6, -0.125f);
    const V o2 = OT_RATIO(2, 3)*g;
    const V h = v - v_n;
    const V j = h - 1.25f*m - 2.8125f*r + z;
    const V k = OT_RATIO(8, 9)*j;
    const V l = h - w + 0.75f*k;
    const V o1 = OT_RATIO(4, 15)*l;
    out[3] = v_n - k;
    out[4] = s - o2;
    out[5] = k - o1;
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[6] = o6;
