/* Generated from circuit C005687, hyper-dual-multiplication-7-products.txt
 * by tools/circuit_body.py: 7 products and 16 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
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
    const V m = P - Q - delta;
    const V v_n = Q - r - p;
    const V c2 = 0.5f*m;
    out[1] = v_n + c2;
    out[3] = OT_FMA(R + S, delta, 0.5f);
    out[0] = p;
    out[2] = c2;
