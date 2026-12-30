/* Generated from circuit C012330, multicomplex-inverse-16-products-n2.txt by
 * tools/circuit_body.py: 16 products and 9 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), 4 divisions, with 1 separate scaling and 1
 * negation. Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[1] * x[1];
    const V p2 = x[2] * x[2];
    const V p3 = x[3] * x[3];

    const V u = p0 - p1 + p2 - p3;

    const V r = x[0] * x[1];
    const V s = x[2] * x[3];

    const V v = OT_FMA(2*r, s, 2);

    const V uu = u * u;
    const V vv = v * v;

    const V delta = uu + vv;

    const V x0 = x[0] * u;
    const V y0 = x[1] * v;
    const V x1 = x[1] * u;
    const V y1 = x[0] * v;
    const V x2 = x[2] * u;
    const V y2 = x[3] * v;
    const V x3 = x[3] * u;
    const V y3 = x[2] * v;

    const V w0 = x0 + y0;
    const V w1 = x1 - y1;
    const V w2 = -x2 - y2;
    const V w3 = y3 - x3;
    out[0] = w0 / delta;
    out[1] = w1 / delta;
    out[2] = w2 / delta;
    out[3] = w3 / delta;
