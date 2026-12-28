/* Generated from circuit C005855, motor-algebra-squaring-12-products-5.txt
 * by tools/circuit_body.py: 12 products and 32 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];

    out[3] = d * x[3];
    const V c5 = d * x[5];
    const V c6 = d * x[6];

    const V yp = x[0] - x[6];
    const V ym = x[0] + x[6];
    const V zp = x[0] + x[5];
    const V zm = x[0] - x[5];
    const V wp = x[0] - x[3];
    const V wm = x[0] + x[3];
    const V l = OT_FMA(x[1], x[6], -0.5f);
    const V h = x[1] + l;
    const V up = x[7] + l;
    const V um = x[7] - l;
    const V f = OT_FMA(x[2], x[5], -0.5f);
    const V vp = x[7] + f;
    const V vm = x[7] - f;
    const V g = OT_FMA(x[7], x[0], 0.5f);
    const V k = OT_FMA(x[4], x[3], 0.5f);
    const V tp = g + k;
    const V tm = g - k;

    const V m = x[6] * h;
    const V b = x[5] * x[2];
    const V c = x[3] * x[4];
    const V ap = yp * up;
    const V am = ym * um;
    const V bp = zp * vp;
    const V bm = zm * vm;
    const V cp = wp * tp;
    const V cm = wm * tm;

    const V j = b - c;
    const V q = ap + am;
    const V r = OT_FMA(q, m, 2);
    out[7] = OT_FMA(r, j, -2);
    out[0] = OT_FMA(bp + bm + cp + cm, j, -2) - q - r;
    out[1] = OT_FMA(ap - am, c6, 0.5f);
    out[2] = OT_FMA(bp - bm, c5, 0.5f);
    out[4] = cp - cm;
    out[5] = c5;
    out[6] = c6;
