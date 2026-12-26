/* Generated from circuit C000572,
 * linear-cross-correlation-m3-n3-alternating.txt by tools/circuit_body.py: 6
 * products and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V left = x[2] * y[0];
    const V right = x[0] * y[2];
    const V center = x[1] * y[1];

    const V v_x = x[2] - x[1];
    const V v_y = y[0] - y[1];
    const V w = x[1] - x[0];
    const V z = y[1] - y[2];
    const V s = v_x + x[0];
    const V r = v_y + y[2];

    const V p = v_x * v_y;
    const V q = w * z;
    const V t = s * r;

    const V u = center - p;
    const V v = center - q;
    out[1] = left + u;
    out[2] = u + v + t;
    out[3] = right + v;
    out[0] = left;
    out[4] = right;
