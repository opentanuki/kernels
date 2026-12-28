/* Generated from circuit C006050, hyper-dual-multiplication-7-products-2.txt
 * by tools/circuit_body.py: 7 products and 16 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = OT_FMA(x[2], x[1], 0.5f);
    const V v = x[1] - u;
    const V w = OT_FMA(y[2], y[1], 0.5f);
    const V z = y[1] - w;
    const V s = x[0] + u;
    const V t = x[0] - v;
    const V h = y[0] + w;
    const V k = y[0] - z;

    const V p = x[0] * y[0];
    const V q = u * w;
    const V r = v * z;
    const V P = s * h;
    const V Q = t * k;
    const V R = x[0] * y[3];
    const V S = x[3] * y[0];

    const V d = q - r;
    const V c1 = P - Q - d;
    out[2] = OT_FMA(P - q - p, c1, -0.5f);
    out[3] = R + S + d;
    out[0] = p;
    out[1] = c1;
