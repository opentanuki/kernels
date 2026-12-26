/* Generated from circuit C000285,
 * two-cross-products-with-a-common-vector-11-products.txt by
 * tools/circuit_body.py: 11 products and 11 linear gates, of which 0 are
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

    const V j = x[1] * y[5];
    const V k = x[2] * y[4];

    out[3] = j - k;

    const V l = x[2] * y[3];
    const V m = x[0] * y[5];

    out[4] = l - m;

    const V v_n = x[0] * y[4];
    const V v = x[1] * y[3];

    out[5] = v_n - v;
