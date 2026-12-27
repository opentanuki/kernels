/* Generated from circuit C001997, multicomplex-squaring-five-integral-n2.txt
 * by tools/circuit_body.py: 5 products and 10 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V ap = x[0] + x[3];
    const V ar = x[1] - x[2];
    const V aq = x[0] - x[3];
    const V asum = x[1] + x[2];

    const V u = ap * ar;
    const V v = aq * asum;

    out[1] = u + v;
    out[2] = v - u;
    const V t = ap + ar;
    const V w = ap - ar;

    const V m = t * w;
    const V v_x = x[0] * x[3];
    const V y = x[1] * x[2];

    const V c3 = OT_FMA(2*v_x, y, 2);
    out[0] = m - c3;
    out[3] = c3;
