/* Generated from circuit C000628,
 * dual-quaternion-norm-unit-seven-products.txt by tools/circuit_body.py: 7
 * products and 18 linear gates, of which 6 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V v_x = x[0] - x[5];
    const V z = x[0] + x[5];
    const V y = x[4] + x[1];
    const V w = x[4] - x[1];
    const V s = v_x + y;
    const V t = z + w;
    const V u = x[2] + x[6];
    const V v = x[2] - x[6];
    const V h = x[3] + x[7];
    const V k = x[3] - x[7];

    const V p = v_x * z;
    const V q = y * w;
    const V r = s * t;
    const V m = u * v;
    const V v_n = h * k;
    const V f = x[2] * x[6];
    const V g = x[3] * x[7];

    out[0] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_SPLAT(0.5f), p, 0.5f), q, -0.5f), m, 0.5f), v_n, 0.5f);
    out[1] = OT_FMA(OT_FMA(r - p - q, f, 2), g, 2);
