/* Generated from circuit C000118, octonion-inverse-reciprocal.txt by
 * tools/circuit_body.py: 16 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 7
 * negations. Inputs x and output out. */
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
    const V inv = 1 / v_n;

    out[0] = x[0] * inv;
    const V r1 = x[1] * inv;

    out[1] = -r1;

    const V r2 = x[2] * inv;

    out[2] = -r2;

    const V r3 = x[3] * inv;

    out[3] = -r3;

    const V r4 = x[4] * inv;

    out[4] = -r4;

    const V r5 = x[5] * inv;

    out[5] = -r5;

    const V r6 = x[6] * inv;

    out[6] = -r6;

    const V r7 = x[7] * inv;

    out[7] = -r7;
