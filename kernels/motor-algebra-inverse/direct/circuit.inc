/* Generated from circuit C012568, motor-algebra-inverse-direct.txt by
 * tools/circuit_body.py: 21 products and 10 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), 8 divisions, with 1 separate scaling and 5
 * negations. Inputs x and output out. */
    const V s0 = x[0] * x[0];
    const V s3 = x[3] * x[3];
    const V s5 = x[5] * x[5];
    const V s6 = x[6] * x[6];

    const V bulk = s0 + s3 + s5 + s6;

    const V den = bulk * bulk;
    const V p0 = x[0] * x[7];
    const V p1 = x[1] * x[6];
    const V p2 = x[2] * x[5];
    const V p3 = x[3] * x[4];

    const V dual = OT_FMA(OT_FMA(OT_FMA(2*p0, p1, -2), p2, 2), p3, -2);

    const V u0 = x[0] * bulk;
    const V u1 = x[1] * bulk;
    const V u2 = x[2] * bulk;
    const V u3 = x[3] * bulk;
    const V u4 = x[4] * bulk;
    const V u5 = x[5] * bulk;
    const V u6 = x[6] * bulk;
    const V u7 = x[7] * bulk;
    const V v0 = x[0] * dual;
    const V v3 = x[3] * dual;
    const V v5 = x[5] * dual;
    const V v6 = x[6] * dual;

    const V w1 = -u1 - v6;
    const V w2 = v5 - u2;
    const V w3 = -u3;
    const V w4 = -u4 - v3;
    const V w5 = -u5;
    const V w6 = -u6;
    const V w7 = u7 - v0;
    out[0] = u0 / den;
    out[1] = w1 / den;
    out[2] = w2 / den;
    out[3] = w3 / den;
    out[4] = w4 / den;
    out[5] = w5 / den;
    out[6] = w6 / den;
    out[7] = w7 / den;
