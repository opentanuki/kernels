/* Generated from circuit C004824,
 * degenerate-clifford-outer-product-shared-vector-terms-p0-q0-r2.txt by
 * tools/circuit_body.py: 8 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[0] - x[2];
    const V v = u - x[1];
    const V s = y[0] + y[1];
    const V t = s + y[2];

    out[0] = x[0] * y[0];
    const V p = u * s;
    const V q = x[2] * y[1];
    const V f = v * y[0];
    const V g = x[0] * t;
    const V h = x[0] * y[3];
    const V i = x[3] * y[0];
    const V j = x[1] * y[2];

    const V d = p + q;
    out[1] = d - f;
    out[2] = g - d;
    out[3] = h + i + j - q;
