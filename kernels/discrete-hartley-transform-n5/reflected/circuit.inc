/* Generated from circuit C001123,
 * discrete-hartley-transform-reflected-n5.txt by tools/circuit_body.py: 0
 * products and 16 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), with 5 separate scalings and 0 negations. Inputs x and output out. */
    const V s1 = x[1] + x[4];
    const V s2 = x[2] + x[3];
    const V d1 = x[1] - x[4];
    const V d2 = x[2] - x[3];
    const V s3 = s1 + s2;
    const V s4 = s1 - s2;
    out[0] = x[0] + s3;
    const V b0 = OT_FMA(x[0], s3, -0.25f);

    const V b1 = OT_CONSTANT(0.55901700258255f, 0.5590169943749475) * s4;

    const V f1 = b0 + b1;
    const V f2 = b0 - b1;

    const V p1 = OT_CONSTANT(0.9510565400123596f, 0.9510565162951535) * d1;
    const V p2 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * d2;
    const V p3 = OT_CONSTANT(0.5877852439880371f, 0.5877852522924731) * d1;
    const V p4 = OT_CONSTANT(0.9510565400123596f, 0.9510565162951535) * d2;

    const V g1 = p1 + p2;
    const V g2 = p3 - p4;
    out[1] = f1 + g1;
    out[2] = f2 + g2;
    out[3] = f2 - g2;
    out[4] = f1 - g1;
