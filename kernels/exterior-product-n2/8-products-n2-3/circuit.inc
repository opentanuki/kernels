/* Generated from circuit C005956, exterior-product-8-products-n2-3.txt by
 * tools/circuit_body.py: 8 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[1] + x[2];
    const V v = x[0] + u;
    const V s = y[0] + y[2];
    const V t = y[1] + y[2];

    const V p = x[0] * y[0];
    const V f = x[1] * y[0];
    const V q = x[0] * y[1];
    const V v_x = u * y[2];
    const V v_y = x[2] * t;
    const V z = v * s;
    const V h = x[0] * y[3];
    const V k = x[3] * y[0];

    out[1] = f + q;
    const V r = f + p;
    out[2] = z - v_x - r;
    const V g = h + k;
    out[3] = v_x - v_y + g;
    out[0] = p;
