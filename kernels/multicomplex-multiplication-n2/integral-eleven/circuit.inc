/* Generated from circuit C004037,
 * multicomplex-multiplication-integral-eleven-n2.txt by
 * tools/circuit_body.py: 11 products and 17 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] + x[3];
    const V r = x[1] - x[2];
    const V d = y[0] - y[3];
    const V e = y[1] + y[2];
    const V s = p + r;
    const V t = y[0] + y[1];

    const V g0 = p * y[0];
    const V g1 = r * y[1];
    const V g2 = s * t;
    const V h0 = p * y[3];
    const V h1 = r * y[2];
    const V h2 = r * y[3];
    const V h3 = p * y[2];
    const V u0 = x[0] * d;
    const V u1 = x[1] * e;
    const V u2 = x[0] * e;
    const V u3 = x[1] * d;

    const V realpart = u0 - u1;
    const V imagpart = u2 + u3;
    out[0] = h0 + h1 + realpart;
    out[1] = h2 - h3 + imagpart;
    out[2] = imagpart + g0 + g1 - g2;
    out[3] = g0 - g1 - realpart;
