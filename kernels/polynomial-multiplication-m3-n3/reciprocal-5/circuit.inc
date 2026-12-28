/* Generated from circuit C004188,
 * polynomial-multiplication-reciprocal-5-m3-n3.txt by tools/circuit_body.py:
 * 5 products and 20 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 5 separate scalings and 1 negation. Inputs x, y and output out. */
    const V v_x = x[0] * y[0];
    const V v_y = x[2] * y[2];

    const V sa = x[0] - x[1] + x[2];
    const V ta = OT_RATIO(1, 3)*sa + x[1];
    const V ua = ta + x[2];
    const V va = ta + x[0];
    const V sb = y[2] - y[1] + y[0];
    const V tb = OT_RATIO(1, 3)*sb + y[1];
    const V ub = tb + y[2];
    const V vb = tb + y[0];

    const V p = sa * sb;
    const V q = ua * ub;
    const V r = va * vb;

    const V t = OT_RATIO(2, 9)*p - q - r;
    const V s = v_x + q;
    const V w = v_y + r;
    const V u = 1.5f*s + t;
    const V v = 1.5f*w + t;
    out[1] = v_y - u;
    out[3] = v_x - v;
    out[2] = -u - v + p;
    out[0] = v_x;
    out[4] = v_y;
