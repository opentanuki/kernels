/* Generated from circuit C002560, dual-quaternion-squaring-12-products.txt
 * by tools/circuit_body.py: 12 products and 34 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V dx = 2*x[0];

    const V o1 = dx * x[1];
    out[2] = dx * x[2];
    out[3] = dx * x[3];

    const V yp = x[0] + x[1];
    const V ym = x[0] - x[1];
    const V zp = x[0] + x[2];
    const V zm = x[0] - x[2];
    const V wp = x[0] + x[3];
    const V wm = x[0] - x[3];
    const V tp = zp + x[3];
    const V tm = zp - x[3];
    const V g = OT_FMA(x[5], x[1], -2);
    const V h = OT_FMA(x[1], g, 2);
    const V up = x[4] + g;
    const V um = x[4] - g;
    const V vp = x[4] + x[6];
    const V vm = x[4] - x[6];
    const V kp = x[4] + x[7];
    const V km = x[4] - x[7];
    const V rp = vp + x[7] + wm;
    const V rm = vp - x[7] - x[2];

    const V m = x[1] * h;
    const V ap = yp * up;
    const V am = ym * um;
    const V bp = zp * vp;
    const V bm = zm * vm;
    const V cp = wp * kp;
    const V cm = wm * km;
    const V dp = tp * rp;
    const V dm = tm * rm;

    out[5] = OT_FMA(ap - am, o1, 2);
    const V o6 = bp - bm;
    out[7] = cp - cm;
    const V f = ap + am - m;
    const V j = OT_FMA(f, bp, -2) - cp - cm;
    out[0] = j + dp + dm;
    out[4] = OT_FMA(j, f, 2) - m + o6;
    out[1] = o1;
    out[6] = o6;
