/* Generated from circuit C000689,
 * discrete-cosine-transform-i-centered-n8.txt by tools/circuit_body.py: 0
 * products and 34 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 10 separate scalings and 0 negations. Inputs x and output out. */
    const V e0 = x[0] + x[7];
    const V e1 = x[0] - x[7];
    const V h0 = 0.5f*e0;
    const V h1 = 0.5f*e1;
    const V x0 = x[1] + x[6];
    const V x1 = x[6] - x[1];
    const V y0 = x[2] + x[5];
    const V y1 = x[2] - x[5];
    const V z0 = x[3] + x[4];
    const V z1 = x[4] - x[3];
    const V s0 = x0 + y0 + z0;
    out[0] = h0 + s0;
    const V u0 = h0 - OT_RATIO(1, 6)*s0;
    const V p0 = x0 - y0;
    const V q0 = x0 - z0;
    const V r0 = z0 - y0;

    const V b0 = OT_CONSTANT(0.05585426837205887f, 0.055854267289647735) * p0;
    const V c8 = OT_CONSTANT(0.7343022227287292f, 0.7343022012357524) * q0;
    const V g0 = OT_CONSTANT(0.7901564836502075f, 0.7901564685254002) * r0;

    out[2] = u0 + b0 + c8;
    out[4] = u0 - b0 + g0;
    out[6] = u0 - c8 - g0;
    const V s1 = x1 + y1 + z1;
    out[7] = h1 + s1;
    const V u1 = h1 - OT_RATIO(1, 6)*s1;
    const V p1 = x1 - y1;
    const V q1 = x1 - z1;
    const V r1 = z1 - y1;

    const V b1 = OT_CONSTANT(0.05585426837205887f, 0.055854267289647735) * p1;
    const V c9 = OT_CONSTANT(0.7343022227287292f, 0.7343022012357524) * q1;
    const V g1 = OT_CONSTANT(0.7901564836502075f, 0.7901564685254002) * r1;

    out[5] = u1 + b1 + c9;
    out[3] = u1 - b1 + g1;
    out[1] = u1 - c9 - g1;
