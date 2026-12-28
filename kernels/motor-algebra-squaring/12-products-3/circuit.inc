/* Generated from circuit C005812, motor-algebra-squaring-12-products-3.txt
 * by tools/circuit_body.py: 12 products and 32 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 1 negation.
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
    const V l = x[1] - x[6];
    const V h = x[1] + l;
    const V up = x[7] + l;
    const V um = x[7] - l;
    const V f = x[2] - x[5];
    const V vp = x[7] + f;
    const V vm = x[7] - f;
    const V g = x[7] + x[0];
    const V k = x[4] + x[3];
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
    const V q = ap + am + m;
    const V r = bp + bm + cp + cm;
    out[7] = OT_FMA(q + m, j, -2);
    out[0] = OT_FMA(-j, r, 0.5f) - q;
    out[1] = ap - am + c6;
    out[2] = bp - bm + c5;
    out[4] = cp - cm;
    out[5] = c5;
    out[6] = c6;
