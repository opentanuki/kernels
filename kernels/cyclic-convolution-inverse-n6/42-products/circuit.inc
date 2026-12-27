/* Generated from circuit C003178,
 * cyclic-convolution-inverse-42-products-n6.txt by tools/circuit_body.py: 42
 * products and 29 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 1 division, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V u0 = x[0] + x[3];
    const V u1 = x[4] + x[1];
    const V u2 = x[2] + x[5];
    const V v0 = x[0] - x[3];
    const V v1 = x[4] - x[1];
    const V v2 = x[2] - x[5];

    const V t0_0 = u0 * v0;
    const V t0_1 = u1 * v2;
    const V t0_2 = u2 * v1;

    const V t0 = t0_0 + t0_1 + t0_2;

    const V t1_0 = u0 * v1;
    const V t1_1 = u1 * v0;
    const V t1_2 = u2 * v2;

    const V t1 = t1_0 + t1_1 + t1_2;

    const V t2_0 = u0 * v2;
    const V t2_1 = u1 * v1;
    const V t2_2 = u2 * v0;

    const V t2 = t2_0 + t2_1 + t2_2;

    const V s0 = t0 * t0;
    const V p0 = t1 * t2;

    const V w0 = s0 - p0;

    const V s1 = t2 * t2;
    const V p1 = t0 * t1;

    const V w1 = s1 - p1;

    const V s2 = t1 * t1;
    const V p2 = t2 * t0;

    const V w2 = s2 - p2;

    const V c0_0 = x[0] * w0;
    const V c0_1 = x[4] * w2;
    const V c0_2 = x[2] * w1;

    const V c0 = c0_0 + c0_1 + c0_2;

    const V c1_0 = x[3] * w1;
    const V c1_1 = x[1] * w0;
    const V c1_2 = x[5] * w2;

    const V c1 = -c1_0 - c1_1 - c1_2;

    const V c2_0 = x[0] * w2;
    const V c2_1 = x[4] * w1;
    const V c2_2 = x[2] * w0;

    const V c2 = c2_0 + c2_1 + c2_2;

    const V c3_0 = x[3] * w0;
    const V c3_1 = x[1] * w2;
    const V c3_2 = x[5] * w1;

    const V c3 = -c3_0 - c3_1 - c3_2;

    const V c4_0 = x[0] * w1;
    const V c4_1 = x[4] * w0;
    const V c4_2 = x[2] * w2;

    const V c4 = c4_0 + c4_1 + c4_2;

    const V c5_0 = x[3] * w2;
    const V c5_1 = x[1] * w1;
    const V c5_2 = x[5] * w0;

    const V c5 = -c5_0 - c5_1 - c5_2;

    const V d_0 = t0 * w0;
    const V d_1 = t1 * w2;
    const V d_2 = t2 * w1;

    const V d = d_0 + d_1 + d_2;
    const V r = 1 / d;

    out[0] = c0 * r;
    out[1] = c1 * r;
    out[2] = c2 * r;
    out[3] = c3 * r;
    out[4] = c4 * r;
    out[5] = c5 * r;
