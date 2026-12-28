/* Generated from circuit C005135,
 * matrix-jordan-product-four-signs-six-n2.txt by tools/circuit_body.py: 6
 * products and 20 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[3] * y[3];

    const V t = x[0] + x[3];
    const V s = y[0] + y[3];
    const V xu = t + x[1] + x[2];
    const V yu = s + y[1] + y[2];
    const V x0 = 0.5f*xu;
    const V y0 = 0.5f*yu;
    const V x1 = x0 - x[2];
    const V y1 = y0 - y[2];
    const V x2 = x0 - x[1];
    const V y2 = y0 - y[1];
    const V x3 = x1 - x[1];
    const V y3 = y1 - y[1];

    const V u = x0 * y0;
    const V v = x1 * y1;
    const V w = x2 * y2;
    const V r = x3 * y3;

    const V l = u - v;
    const V m = w - r;
    const V v_n = l - m;
    const V k = 0.5f*v_n;
    out[1] = u - w - k;
    out[2] = l - k;
    out[0] = p + k;
    out[3] = q + k;
