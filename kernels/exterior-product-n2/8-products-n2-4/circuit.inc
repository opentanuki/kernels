/* Generated from circuit C006439, exterior-product-8-products-n2-4.txt by
 * tools/circuit_body.py: 8 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[0] + x[1];
    const V v = x[0] + x[2];
    const V s = y[0] - y[1];
    const V t = y[0] - y[2];
    const V w = y[1] - y[2];

    out[0] = x[0] * y[0];
    const V q = x[0] * w;
    const V v_x = u * y[2];
    const V v_y = v * y[1];
    const V j = x[1] * t;
    const V k = x[2] * s;
    const V R = x[0] * y[3];
    const V S = x[3] * y[0];

    const V d = v_x + q;
    out[1] = d + j;
    out[2] = v_y - q + k;
    const V g = R + S;
    out[3] = d - v_y + g;
