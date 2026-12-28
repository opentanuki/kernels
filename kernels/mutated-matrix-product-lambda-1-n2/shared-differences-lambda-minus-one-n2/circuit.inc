/* Generated from circuit C004628,
 * mutated-matrix-product-shared-differences-lambda-minus-one-n2.txt by
 * tools/circuit_body.py: 8 products and 13 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V r = x[0] - x[3];
    const V s = y[0] - y[3];
    const V l = x[3] - r;
    const V m = x[0] + r;
    const V v_n = y[0] + s;
    const V t = y[3] - s;

    const V p = x[0] * y[0];
    const V q = x[3] * y[3];
    const V v_x = x[1] * y[2];
    const V v_y = x[2] * y[1];
    const V u = l * y[1];
    const V w = x[1] * v_n;
    const V j = m * y[2];
    const V k = x[2] * t;

    const V v = v_x - v_y;
    out[0] = p + v_y - v;
    out[1] = u + w;
    out[2] = j + k;
    out[3] = q + v_x + v;
