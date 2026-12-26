/* Generated from circuit C000116, octonion-norm-direct.txt by
 * tools/circuit_body.py: 8 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V u0 = x[0] * x[0];
    const V u1 = x[1] * x[1];
    const V u2 = x[2] * x[2];
    const V u3 = x[3] * x[3];
    const V u4 = x[4] * x[4];
    const V u5 = x[5] * x[5];
    const V u6 = x[6] * x[6];
    const V u7 = x[7] * x[7];

    const V v0 = u0 + u1;
    const V v1 = u2 + u3;
    const V v2 = u4 + u5;
    const V v3 = u6 + u7;
    const V p = v0 + v1;
    const V q = v2 + v3;
    const V v_n = p + q;
    out[0] = v_n;
