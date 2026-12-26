/* Generated from circuit C000786,
 * split-quaternion-multiplication-shifted-matrix-seven.txt by
 * tools/circuit_body.py: 7 products and 24 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 2 negations.
 * Inputs x, y and output out. */
    const V a4 = x[1] - x[3];
    const V a5 = x[0] - x[2];
    const V a6 = x[0] - x[3];
    const V a7 = x[0] + x[2];
    const V a8 = OT_FMA(-a4, a6, 2);
    const V a9 = a8 - a7;
    const V a10 = OT_FMA(a9, x[2], 2);
    const V b4 = y[1] - y[3];
    const V b5 = y[0] - y[2];
    const V b6 = y[0] + y[3];
    const V b7 = y[0] + y[2];
    const V b8 = OT_FMA(b4, b6, 2);
    const V b9 = b8 - b7;
    const V b10 = OT_FMA(b9, y[2], 2);

    const V p0 = a8 * b8;
    const V p1 = a6 * b9;
    const V p2 = a5 * b10;
    const V p3 = a10 * b6;
    const V p4 = a9 * b7;
    const V p5 = a4 * b5;
    const V p6 = a7 * b4;

    const V h2 = OT_FMA(0.5f*p2, p4, -0.5f);
    const V h3 = OT_FMA(OT_FMA(h2, p5, 0.5f), p6, 0.5f);
    const V h6 = h3 - p1;
    out[0] = h6 + p0 - p2 - p3 - p6;
    out[1] = h3;
    out[2] = h6 + p3;
    out[3] = OT_FMA(-h3, h2, 2);
