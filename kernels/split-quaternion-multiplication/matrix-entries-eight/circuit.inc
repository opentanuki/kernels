/* Generated from circuit C000804,
 * split-quaternion-multiplication-matrix-entries-eight.txt by
 * tools/circuit_body.py: 8 products and 16 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V u = x[0] + x[2];
    const V v = x[3] - x[1];
    const V w = x[3] + x[1];
    const V v_x = x[0] - x[2];
    const V r = y[0] + y[2];
    const V s = y[3] - y[1];
    const V t = y[3] + y[1];
    const V z = y[0] - y[2];

    const V p0 = u * r;
    const V p1 = v * t;
    const V p2 = u * s;
    const V p3 = v * z;
    const V p4 = w * r;
    const V p5 = v_x * t;
    const V p6 = w * s;
    const V p7 = v_x * z;

    const V e = p0 + p1;
    const V f = p2 + p3;
    const V g = p4 + p5;
    const V h = p6 + p7;
    const V c0 = OT_FMA(0.5f*e, h, 0.5f);
    out[2] = e - c0;
    const V c3 = OT_FMA(0.5f*f, g, 0.5f);
    out[1] = g - c3;
    out[0] = c0;
    out[3] = c3;
