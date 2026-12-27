/* Generated from circuit C003362,
 * truncated-polynomial-squaring-shared-half-sum-8-n6.txt by
 * tools/circuit_body.py: 8 products and 25 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V s = 2*x[0];
    const V z = OT_FMA(x[5], x[3], -4);
    const V w = OT_FMA(-x[2], x[4], 0.5f);
    const V v_x = x[0] + x[2];
    const V xp = v_x + x[1];
    const V xm = v_x - x[1];
    const V r = OT_FMA(s, x[2], 0.5f);
    const V rp = r + x[1];
    const V rm = r - x[1];
    const V up = x[4] + x[3];
    const V um = x[4] - x[3];
    const V yp = up + x[3];
    const V ym = um - x[3];
    const V tp = up - 1.5f*xp;
    const V tm = um - 1.5f*xm;

    const V aa = x[0] * x[0];
    const V o1 = s * x[1];
    const V q = x[2] * w;
    const V g = s * z;
    const V hp = rp * yp;
    const V hm = rm * ym;
    const V kp = xp * tp;
    const V km = xm * tm;

    const V u = hp + hm;
    const V v = hp - hm;
    const V y = 0.5f*u;
    out[4] = y - q;
    out[5] = v + g;
    const V j = y - kp - km;
    const V k = v - kp + km;
    out[2] = OT_RATIO(1, 3)*j + q - aa;
    out[3] = OT_RATIO(1, 3)*k - o1;
    out[0] = aa;
    out[1] = o1;
