/* Generated from circuit C003413, motor-algebra-squaring-12-products.txt by
 * tools/circuit_body.py: 12 products and 29 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 1 negation.
 * Inputs x and output out. */
    const V d = 2*x[0];

    out[3] = d * x[3];
    out[5] = d * x[5];
    const V c6 = d * x[6];

    const V yp = x[0] - x[6];
    const V ym = x[0] + x[6];
    const V zp = x[0] + x[5];
    const V zm = x[0] - x[5];
    const V wp = x[0] - x[3];
    const V wm = x[0] + x[3];
    const V g = OT_FMA(x[1], x[6], 2);
    const V h = OT_FMA(-x[6], g, 2);
    const V up = x[7] + g;
    const V um = x[7] - g;
    const V vp = x[7] + x[2];
    const V vm = x[7] - x[2];
    const V tp = x[7] + x[4];
    const V tm = x[7] - x[4];
    const V l = OT_FMA(x[3], x[4], 2);

    const V m = x[6] * h;
    const V v_n = x[3] * l;
    const V e = zp * zm;
    const V ap = yp * up;
    const V am = ym * um;
    const V bp = zp * vp;
    const V bm = zm * vm;
    const V cp = wp * tp;
    const V cm = wm * tm;

    out[1] = OT_FMA(ap - am, c6, -2);
    out[2] = bp - bm;
    out[4] = cp - cm;
    const V f = ap + am + m;
    const V j = f - cp - cm;
    out[0] = j + e - v_n;
    out[7] = OT_FMA(j, f, 2) + m - bp - bm;
    out[6] = c6;
