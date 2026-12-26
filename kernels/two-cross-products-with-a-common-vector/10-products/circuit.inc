/* Generated from circuit C000547,
 * two-cross-products-with-a-common-vector-10-products.txt by
 * tools/circuit_body.py: 10 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V a02 = x[0] + x[2];
    const V at = a02 + x[1];
    const V b12 = y[1] + y[2];
    const V bt = b12 + y[0];

    const V p = x[0] * y[1];
    const V q = x[1] * y[0];
    const V r = a02 * b12;
    const V s = at * y[2];
    const V t = x[2] * bt;

    const V u = r - p;
    out[0] = s - u;
    out[1] = t - u;
    out[2] = p - q;
    const V b45 = y[4] + y[5];
    const V ct = b45 + y[3];

    const V v = x[0] * y[4];
    const V w = x[1] * y[3];
    const V v_x = a02 * b45;
    const V v_y = at * y[5];
    const V z = x[2] * ct;

    const V h = v_x - v;
    out[3] = v_y - h;
    out[4] = z - h;
    out[5] = v - w;
