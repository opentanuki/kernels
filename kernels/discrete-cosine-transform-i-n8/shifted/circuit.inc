/* Generated from circuit C000699, discrete-cosine-transform-i-shifted-n8.txt
 * by tools/circuit_body.py: 0 products and 28 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 16 separate scalings and 0 negations.
 * Inputs x and output out. */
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

    const V v0 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * s0;

    const V u0 = h0 - v0;

    const V p00 = OT_CONSTANT(0.8460107445716858f, 0.8460107358150479) * x0;
    const V q00 = OT_CONSTANT(0.678447961807251f, 0.6784479339461047) * x0;
    const V p01 = OT_CONSTANT(0.8460107445716858f, 0.8460107358150479) * y0;
    const V q01 = OT_CONSTANT(0.678447961807251f, 0.6784479339461047) * y0;
    const V p02 = OT_CONSTANT(0.8460107445716858f, 0.8460107358150479) * z0;
    const V q02 = OT_CONSTANT(0.678447961807251f, 0.6784479339461047) * z0;

    out[2] = u0 + p00 - q02;
    out[4] = u0 + p02 - q01;
    out[6] = u0 + p01 - q00;
    const V s1 = x1 + y1 + z1;
    out[7] = h1 + s1;

    const V v1 = OT_CONSTANT(0.22252093255519867f, 0.2225209339563144) * s1;

    const V u1 = h1 - v1;

    const V p10 = OT_CONSTANT(0.8460107445716858f, 0.8460107358150479) * x1;
    const V q10 = OT_CONSTANT(0.678447961807251f, 0.6784479339461047) * x1;
    const V p11 = OT_CONSTANT(0.8460107445716858f, 0.8460107358150479) * y1;
    const V q11 = OT_CONSTANT(0.678447961807251f, 0.6784479339461047) * y1;
    const V p12 = OT_CONSTANT(0.8460107445716858f, 0.8460107358150479) * z1;
    const V q12 = OT_CONSTANT(0.678447961807251f, 0.6784479339461047) * z1;

    out[5] = u1 + p10 - q12;
    out[3] = u1 + p12 - q11;
    out[1] = u1 + p11 - q10;
