/* Generated from circuit C003246,
 * cyclic-convolution-inverse-56-products-n4.txt by tools/circuit_body.py: 56
 * products and 23 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 1 division. Inputs x and output out. */
    const V u0_0 = x[0] * x[0];
    const V v0_0 = u0_0 * x[0];
    const V u0_1 = x[0] * x[3];
    const V v0_1 = u0_1 * x[1];
    const V u0_2 = x[3] * x[1];
    const V v0_2 = u0_2 * x[0];
    const V u0_3 = x[3] * x[3];
    const V v0_3 = u0_3 * x[2];
    const V u0_4 = x[2] * x[1];
    const V v0_4 = u0_4 * x[1];
    const V u0_5 = x[2] * x[0];
    const V v0_5 = u0_5 * x[2];

    const V c0 = v0_0 - v0_1 - v0_2 + v0_3 + v0_4 - v0_5;

    const V u1_0 = x[1] * x[0];
    const V v1_0 = u1_0 * x[0];
    const V u1_1 = x[1] * x[3];
    const V v1_1 = u1_1 * x[1];
    const V u1_2 = x[3] * x[2];
    const V v1_2 = u1_2 * x[0];
    const V u1_3 = x[3] * x[3];
    const V v1_3 = u1_3 * x[3];
    const V u1_4 = x[2] * x[2];
    const V v1_4 = u1_4 * x[1];
    const V u1_5 = x[2] * x[0];
    const V v1_5 = u1_5 * x[3];

    const V c1 = v1_1 - v1_0 + v1_2 - v1_3 - v1_4 + v1_5;

    const V u2_0 = x[1] * x[1];
    const V v2_0 = u2_0 * x[0];
    const V u2_1 = x[1] * x[3];
    const V v2_1 = u2_1 * x[2];
    const V u2_2 = x[0] * x[2];
    const V v2_2 = u2_2 * x[0];
    const V u2_3 = x[0] * x[3];
    const V v2_3 = u2_3 * x[3];
    const V u2_4 = x[2] * x[2];
    const V v2_4 = u2_4 * x[2];
    const V u2_5 = x[2] * x[1];
    const V v2_5 = u2_5 * x[3];

    const V c2 = v2_0 - v2_1 - v2_2 + v2_3 + v2_4 - v2_5;

    const V u3_0 = x[1] * x[1];
    const V v3_0 = u3_0 * x[1];
    const V u3_1 = x[1] * x[0];
    const V v3_1 = u3_1 * x[2];
    const V u3_2 = x[0] * x[2];
    const V v3_2 = u3_2 * x[1];
    const V u3_3 = x[0] * x[0];
    const V v3_3 = u3_3 * x[3];
    const V u3_4 = x[3] * x[2];
    const V v3_4 = u3_4 * x[2];
    const V u3_5 = x[3] * x[1];
    const V v3_5 = u3_5 * x[3];

    const V c3 = v3_1 - v3_0 + v3_2 - v3_3 - v3_4 + v3_5;

    const V p0 = x[0] * c0;
    const V p1 = x[3] * c1;
    const V p2 = x[2] * c2;
    const V p3 = x[1] * c3;

    const V d = p0 + p1 + p2 + p3;
    const V r = 1 / d;

    out[0] = c0 * r;
    out[1] = c1 * r;
    out[2] = c2 * r;
    out[3] = c3 * r;
