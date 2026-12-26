/* Generated from circuit C002833,
 * verlinde-a1-fusion-squaring-3-products-k3.txt by tools/circuit_body.py: 3
 * products and 11 linear gates, of which 5 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x and output out. */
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

    out[2] = OT_FMA(0.5f*tp, tm, 0.5f);
    out[1] = OT_FMA(0.5f*tp, tm, -0.5f);
    out[3] = gp - 1;
    out[0] = OT_SPLAT(1);
