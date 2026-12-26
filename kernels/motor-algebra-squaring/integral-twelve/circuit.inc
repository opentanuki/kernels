/* Generated from circuit C001082, motor-algebra-squaring-integral-twelve.txt
 * by tools/circuit_body.py: 12 products and 39 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 1 negation.
 * Inputs x and output out. */
    const V d = 2*x[0];

    const V c1 = d * x[6];
    out[3] = d * x[3];

    const V xp = x[0] - x[6];
    const V xm = x[0] + x[6];
    const V yp = x[0] + x[5];
    const V ym = x[0] - x[5];
    const V zp = x[0] - x[3];
    const V zm = x[0] + x[3];
    const V g = OT_FMA(x[1], x[6], 2);
    const V h = OT_FMA(-x[6], g, 2);

    const V m = x[6] * h;

    const V up = x[7] + g;
    const V um = x[7] - g;
    const V vp = x[7] + x[2];
    const V vm = x[7] - x[2];
    const V wp = x[7] + x[4];
    const V wm = x[7] - x[4];
    const V xa = yp - x[3];
    const V xb = yp + x[3];
    const V xc = ym - x[3];
    const V ya = x[4] + vp + zm;
    const V yh = x[5] + x[4];
    const V yb = vp - yh;
    const V yc = vm + yh;

    const V ap = xp * up;
    const V am = xm * um;
    const V bp = yp * vp;
    const V bm = ym * vm;
    const V cp = zp * wp;
    const V cm = zm * wm;
    const V dp = xa * ya;
    const V dm = xb * yb;
    const V ep = xc * yc;

    out[1] = OT_FMA(ap - am, c1, -2);
    const V c6 = bp - bm;
    const V c7 = cp - cm;
    out[5] = c6 + ep - c7 - dm;
    const V sa = am + ap;
    const V vv = sa + m;
    const V ww = OT_FMA(vv - cm - cp, bp, -2);
    out[0] = dm + dp + ww;
    out[7] = OT_FMA(c6, vv, 2) + ww + m;
    out[2] = c6;
    out[4] = c7;
    out[6] = c1;
