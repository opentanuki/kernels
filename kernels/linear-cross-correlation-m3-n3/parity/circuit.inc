/* Generated from circuit C000596, linear-cross-correlation-m3-n3-parity.txt
 * by tools/circuit_body.py: 6 products and 12 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V left = x[2] * y[0];
    const V right = x[0] * y[2];

    const V s = x[0] + x[2];
    const V t = y[0] + y[2];
    const V u = s + x[1];
    const V v = t + y[1];
    const V w = s - x[1];
    const V z = t - y[1];

    const V p = u * v;
    const V q = w * z;
    const V v_x = x[2] * y[1];
    const V v_y = x[1] * y[0];

    const V lo = v_x + v_y;
    const V even = OT_FMA(0.5f*p, q, 0.5f);
    const V odd = OT_FMA(0.5f*p, q, -0.5f);
    out[2] = even - left - right;
    out[3] = odd - lo;
    out[0] = left;
    out[1] = lo;
    out[4] = right;
