/* Generated from circuit C002826,
 * verlinde-a1-fusion-squaring-4-products-k3.txt by tools/circuit_body.py: 4
 * products and 14 linear gates, of which 8 are weighted gates OT_FMA(v, u,
 * w), with 4 separate scalings and 0 negations. Inputs x and output out. */
    const V xp = x[0] + x[3];
    const V yp = x[2] + x[1];
    const V wp = OT_FMA(yp, xp, 2);

    const V tp = yp * wp;

    const V vp = OT_FMA(xp, yp, -2);

    const V bp = xp * vp;

    const V gp = bp + tp;
    const V xm = x[0] - x[3];
    const V ym = x[2] - x[1];
    const V wm = OT_FMA(ym, xm, 2);

    const V tm = ym * wm;

    const V vm = OT_FMA(xm, ym, -2);

    const V bm = xm * vm;

    const V gm = bm + tm;
    out[2] = OT_FMA(0.5f*tp, tm, 0.5f);
    out[1] = OT_FMA(0.5f*tp, tm, -0.5f);
    out[0] = OT_FMA(0.5f*gp, gm, 0.5f);
    out[3] = OT_FMA(0.5f*gp, gm, -0.5f);
