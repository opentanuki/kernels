/* Generated from circuit C004279,
 * linear-cross-correlation-adjacent-sums-6-m3-n3.txt by
 * tools/circuit_body.py: 6 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V v_x = x[0] * y[2];
    const V v_y = x[2] * y[0];
    const V z = x[1] * y[1];

    const V ga = x[0] + x[1];
    const V ha = x[2] + x[1];
    const V ka = x[0] - x[2];
    const V gb = y[2] + y[1];
    const V hb = y[0] + y[1];
    const V kb = y[2] - y[0];

    const V p = ga * gb;
    const V w = ka * kb;
    const V q = ha * hb;

    const V u = v_x + z;
    out[3] = p - u;
    const V v = v_y + z;
    out[1] = q - v;
    out[2] = u + v_y - w;
    out[0] = v_y;
    out[4] = v_x;
