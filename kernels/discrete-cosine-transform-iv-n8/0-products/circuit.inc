/* Generated from circuit C000709,
 * discrete-cosine-transform-iv-0-products-n8.txt by tools/circuit_body.py: 0
 * products and 30 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 26 separate scalings and 0 negations. Inputs x and output out. */
    const V t0 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[2];
    const V t1 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[5];

    const V r1 = t0 + t1;

    const V t3 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[2];
    const V t4 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[5];

    const V i1 = t4 - t3;

    const V t6 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[1];
    const V t7 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[6];

    const V r3 = t6 + t7;

    const V t9 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[1];
    const V t10 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[6];

    const V i3 = t9 - t10;
    const V t12 = x[3] + x[4];

    const V r2 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * t12;

    const V t14 = x[3] - x[4];

    const V i2 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * t14;

    const V er = x[0] + r2;
    const V fr = x[0] - r2;
    const V ei = x[7] + i2;
    const V fi = x[7] - i2;
    const V gr = r1 + r3;
    const V hr = r1 - r3;
    const V gi = i1 + i3;
    const V hi = i1 - i3;
    const V x0 = er + gr;
    const V x2 = er - gr;
    const V y0 = ei + gi;
    const V y2 = ei - gi;
    const V x1 = fr + hi;
    const V x3 = fr - hi;
    const V y3 = fi + hr;
    const V y1 = fi - hr;

    const V t32 = OT_CONSTANT(0.9951847195625305f, 0.9951847266721969) * x0;
    const V t33 = OT_CONSTANT(0.0980171412229538f, 0.0980171403295606) * y0;

    out[0] = t32 + t33;

    const V t35 = OT_CONSTANT(0.0980171412229538f, 0.0980171403295606) * x0;
    const V t36 = OT_CONSTANT(0.9951847195625305f, 0.9951847266721969) * y0;

    out[7] = t35 - t36;

    const V t38 = OT_CONSTANT(0.9569403529167175f, 0.9569403357322088) * x3;
    const V t39 = OT_CONSTANT(0.290284663438797f, 0.2902846772544624) * y3;

    out[1] = t38 - t39;

    const V t41 = OT_CONSTANT(0.290284663438797f, 0.2902846772544624) * x3;
    const V t42 = OT_CONSTANT(0.9569403529167175f, 0.9569403357322088) * y3;

    out[6] = t41 + t42;

    const V t44 = OT_CONSTANT(0.8819212913513184f, 0.881921264348355) * x1;
    const V t45 = OT_CONSTANT(0.4713967442512512f, 0.47139673682599764) * y1;

    out[2] = t44 + t45;

    const V t47 = OT_CONSTANT(0.4713967442512512f, 0.47139673682599764) * x1;
    const V t48 = OT_CONSTANT(0.8819212913513184f, 0.881921264348355) * y1;

    out[5] = t47 - t48;

    const V t50 = OT_CONSTANT(0.7730104327201843f, 0.773010453362737) * x2;
    const V t51 = OT_CONSTANT(0.6343932747840881f, 0.6343932841636455) * y2;

    out[3] = t50 - t51;

    const V t53 = OT_CONSTANT(0.6343932747840881f, 0.6343932841636455) * x2;
    const V t54 = OT_CONSTANT(0.7730104327201843f, 0.773010453362737) * y2;

    out[4] = t53 + t54;
