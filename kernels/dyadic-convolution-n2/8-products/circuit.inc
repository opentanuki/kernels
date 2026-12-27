/* Generated from circuit C003474, dyadic-convolution-8-products-n2.txt by
 * tools/circuit_body.py: 8 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V r = x[0] - x[1];
    const V s = x[2] - x[3];
    const V t = r - s;
    const V g = x[0] - x[2];
    const V h = x[1] - x[3];
    const V u = y[0] + y[1];
    const V v = y[2] + y[3];
    const V v_n = u - v;
    const V j = y[1] - y[2];
    const V k = y[0] - y[3];

    const V p0 = x[1] * u;
    const V p1 = x[2] * v;
    const V p2 = s * j;
    const V p3 = t * y[1];
    const V p4 = r * k;
    const V p5 = t * y[3];
    const V p6 = g * v_n;
    const V p7 = h * v_n;

    const V w = p0 + p1;
    const V e = w + p4;
    const V f = w + p2;
    out[0] = e + p5;
    out[1] = f + p3;
    out[2] = e + p3 - p6;
    out[3] = f + p5 - p7;
