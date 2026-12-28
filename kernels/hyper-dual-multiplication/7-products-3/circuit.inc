/* Generated from circuit C006187, hyper-dual-multiplication-7-products-3.txt
 * by tools/circuit_body.py: 7 products and 16 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 1 negation.
 * Inputs x, y and output out. */
    const V u = x[1] + x[2];
    const V v = x[1] - x[2];
    const V w = y[1] + y[2];
    const V z = y[1] - y[2];
    const V s = x[0] + u;
    const V t = x[0] + v;
    const V h = y[0] + w;
    const V k = y[0] + z;

    const V p = x[0] * y[0];
    const V q = u * w;
    const V r = v * z;
    const V P = s * h;
    const V Q = t * k;
    const V R = x[0] * y[3];
    const V S = x[3] * y[0];

    const V delta = q - r;
    const V m = P - delta;
    const V v_n = p + r;
    const V l = OT_FMA(-v_n, Q, 0.5f);
    out[1] = OT_FMA(l, m, 0.5f);
    out[2] = OT_FMA(0.5f*m, Q, -0.5f);
    out[3] = OT_FMA(R + S, delta, 0.5f);
    out[0] = p;
