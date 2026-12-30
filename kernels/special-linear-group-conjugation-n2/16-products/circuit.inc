/* Generated from circuit C012189,
 * special-linear-group-conjugation-16-products-n2.txt by
 * tools/circuit_body.py: 16 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[1] * y[2];

    const V w = p + q;

    const V r = x[0] * y[1];
    const V s = x[1] * y[3];

    const V v_x = r + s;

    const V t = x[2] * y[0];
    const V u = x[3] * y[2];

    const V v_y = t + u;

    const V m = x[2] * y[1];
    const V v_n = x[3] * y[3];

    const V z = m + v_n;

    const V h0 = w * x[3];
    const V h1 = v_x * x[2];

    out[0] = h0 - h1;

    const V h2 = v_x * x[0];
    const V h3 = w * x[1];

    out[1] = h2 - h3;

    const V h4 = v_y * x[3];
    const V h5 = z * x[2];

    out[2] = h4 - h5;

    const V h6 = z * x[0];
    const V h7 = v_y * x[1];

    out[3] = h6 - h7;
