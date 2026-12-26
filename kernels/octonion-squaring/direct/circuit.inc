/* Generated from circuit C000111, octonion-squaring-direct.txt by
 * tools/circuit_body.py: 15 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V u0 = x[0] * x[0];
    const V u1 = x[1] * x[1];
    const V u2 = x[2] * x[2];
    const V u3 = x[3] * x[3];
    const V u4 = x[4] * x[4];
    const V u5 = x[5] * x[5];
    const V u6 = x[6] * x[6];
    const V u7 = x[7] * x[7];

    out[0] = u0 - u1 - u2 - u3 - u4 - u5 - u6 - u7;

    const V v1 = x[0] * x[1];

    out[1] = 2*v1;

    const V v2 = x[0] * x[2];

    out[2] = 2*v2;

    const V v3 = x[0] * x[3];

    out[3] = 2*v3;

    const V v4 = x[0] * x[4];

    out[4] = 2*v4;

    const V v5 = x[0] * x[5];

    out[5] = 2*v5;

    const V v6 = x[0] * x[6];

    out[6] = 2*v6;

    const V v7 = x[0] * x[7];

    out[7] = 2*v7;
