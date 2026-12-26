/* Generated from circuit C000714,
 * discrete-cosine-transform-iv-0-products-n8-2.txt by tools/circuit_body.py:
 * 0 products and 36 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 20 separate scalings and 0 negations. Inputs x and output out. */
    const V t0 = x[2] - x[5];

    const V t1 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * t0;
    const V t2 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * x[5];

    const V r1 = t1 + t2;

    const V t4 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * x[2];

    const V i1 = t4 - t1;
    const V t6 = x[1] - x[6];

    const V t7 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * t6;
    const V t8 = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * x[6];

    const V r3 = t7 + t8;

    const V t10 = OT_CONSTANT(0.5411961078643799f, 0.541196100146197) * x[1];

    const V i3 = t7 - t10;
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
    const V t32 = x0 - y0;

    const V t33 = OT_CONSTANT(0.9951847195625305f, 0.9951847266721969) * t32;
    const V t34 = OT_CONSTANT(1.0932018756866455f, 1.0932018670017576) * y0;

    out[0] = t33 + t34;

    const V t36 = OT_CONSTANT(0.8971675634384155f, 0.8971675863426363) * x0;

    out[7] = t33 - t36;
    const V t38 = x3 + y3;

    const V t39 = OT_CONSTANT(0.9569403529167175f, 0.9569403357322088) * t38;
    const V t40 = OT_CONSTANT(1.247225046157837f, 1.2472250129866713) * y3;

    out[1] = t39 - t40;

    const V t42 = OT_CONSTANT(0.6666556596755981f, 0.6666556584777465) * x3;

    out[6] = t39 - t42;
    const V t44 = x1 - y1;

    const V t45 = OT_CONSTANT(0.8819212913513184f, 0.881921264348355) * t44;
    const V t46 = OT_CONSTANT(1.3533179759979248f, 1.3533180011743526) * y1;

    out[2] = t45 + t46;

    const V t48 = OT_CONSTANT(0.41052451729774475f, 0.4105245275223574) * x1;

    out[5] = t45 - t48;
    const V t50 = x2 + y2;

    const V t51 = OT_CONSTANT(0.7730104327201843f, 0.773010453362737) * t50;
    const V t52 = OT_CONSTANT(1.4074037075042725f, 1.4074037375263824) * y2;

    out[3] = t51 - t52;

    const V t54 = OT_CONSTANT(0.13861717283725739f, 0.13861716919909145) * x2;

    out[4] = t51 - t54;
