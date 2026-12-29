/* Generated from circuit C009686, quaternion-multiplication-8-products-2.txt
 * by tools/circuit_body.py: 8 products and 32 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 3 negations.
 * Inputs x, y and output out. */
    const V a1 = x[0] + x[1];
    const V b1 = y[0] + y[1];

    const V p1 = a1 * b1;

    const V a2 = x[3] - x[2];
    const V b2 = y[2] - y[3];

    const V p2 = a2 * b2;

    const V a3 = x[1] - x[0];
    const V b3 = y[2] + y[3];

    const V p3 = a3 * b3;

    const V a4 = x[2] + x[3];
    const V b4 = y[1] - y[0];

    const V p4 = a4 * b4;

    const V a5 = x[1] + x[3];
    const V b5 = y[1] + y[2];

    const V p5 = a5 * b5;

    const V a6 = x[1] - x[3];
    const V b6 = y[1] - y[2];

    const V p6 = a6 * b6;

    const V a7 = x[0] + x[2];
    const V b7 = y[0] - y[3];

    const V p7 = a7 * b7;

    const V a8 = x[0] - x[2];
    const V b8 = y[0] + y[3];

    const V p8 = a8 * b8;

    const V s1 = -p5 - p6 + p7 + p8;
    const V s2 = p5 + p6 + p7 + p8;
    const V s3 = p5 - p6 + p7 - p8;
    const V s4 = p5 - p6 - p7 + p8;
    out[0] = OT_FMA(p2, s1, 0.5f);
    out[1] = OT_FMA(p1, s2, -0.5f);
    out[2] = OT_FMA(-p3, s3, 0.5f);
    out[3] = OT_FMA(-p4, s4, 0.5f);
