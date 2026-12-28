/* Generated from circuit C004241,
 * discrete-cosine-transform-i-split-shifts-n8.txt by tools/circuit_body.py:
 * 0 products and 31 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 12 separate scalings and 0 negations. Inputs x and output out. */
    const V e = x[0] - x[7];
    const V h1 = 0.5f*e;
    const V h0 = x[0] - h1;
    const V x0 = x[1] + x[6];
    const V x1 = x[6] - x[1];
    const V y0 = x[2] + x[5];
    const V y1 = x[2] - x[5];
    const V z0 = x[3] + x[4];
    const V z1 = x[4] - x[3];
    const V s0 = y0 + z0 + x0;
    out[0] = h0 + s0;

    const V v0 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * s0;

    const V u0 = h0 - v0;

    const V w000 = OT_CONSTANT(0.8460107445716858f, 0.8460107358150479) * x0;
    const V w002 = OT_CONSTANT(0.678447961807251f, 0.6784479339461047) * z0;
    const V w011 = OT_CONSTANT(0.678447961807251f, 0.6784479339461047) * y0;
    const V w012 = OT_CONSTANT(0.8460107445716858f, 0.8460107358150479) * z0;
    const V w020 = OT_CONSTANT(0.678447961807251f, 0.6784479339461047) * x0;
    const V w021 = OT_CONSTANT(0.8460107445716858f, 0.8460107358150479) * y0;

    out[2] = u0 + w000 - w002;
    out[4] = u0 - w011 + w012;
    out[6] = u0 - w020 + w021;
    const V s1 = y1 + z1 + x1;
    out[7] = h1 + s1;
    const V u1 = h1 - OT_RATIO(1, 6)*s1;
    const V f10 = x1 - y1;

    const V p10 = OT_CONSTANT(0.05585426837205887f, 0.055854267289647735) * f10;

    const V f11 = x1 - z1;

    const V p11 = OT_CONSTANT(0.7343022227287292f, 0.7343022012357524) * f11;

    const V f12 = z1 - y1;

    const V p12 = OT_CONSTANT(0.7901564836502075f, 0.7901564685254002) * f12;

    out[5] = u1 + p10 + p11;
    out[3] = u1 - p10 + p12;
    out[1] = u1 - p11 - p12;
