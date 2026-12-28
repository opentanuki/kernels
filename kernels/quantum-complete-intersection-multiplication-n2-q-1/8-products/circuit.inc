/* Generated from circuit C005132,
 * quantum-complete-intersection-multiplication-8-products-n2-q-1.txt by
 * tools/circuit_body.py: 8 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[0] + x[2];
    const V v = u + x[1];
    const V r = y[0] - y[1];
    const V s = r - y[2];

    out[0] = x[0] * y[0];
    const V p = u * r;
    const V q = x[2] * y[1];
    const V v_x = v * y[0];
    const V v_y = x[0] * s;
    const V k = x[0] * y[3];
    const V w = x[3] * y[0];
    const V j = x[1] * y[2];

    const V d = p + q;
    out[1] = v_x - d;
    out[2] = d - v_y;
    out[3] = k + w + q - j;
