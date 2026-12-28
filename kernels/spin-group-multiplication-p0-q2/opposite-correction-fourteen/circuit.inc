/* Generated from circuit C004855,
 * spin-group-multiplication-opposite-correction-fourteen-p0-q2.txt by
 * tools/circuit_body.py: 14 products and 19 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[2] + y[1];
    const V v = x[1] - y[2];
    const V w = x[0] + y[2];
    const V v_x = x[3] + y[1];
    const V m = y[0] + u;
    const V v_n = v - y[3];
    const V s = y[0] - v_x;
    const V t = y[3] - w;

    const V q0 = w * u;
    const V q1 = v * v_x;

    const V r = q0 + q1;

    const V p0 = x[0] * m;
    const V p1 = x[3] * v_n;
    const V p2 = x[1] * s;
    const V p3 = x[2] * t;

    out[0] = p0 + p1 - r;
    out[1] = p2 + p3 + r;

    const V p4 = x[0] * y[2];
    const V p5 = x[1] * y[3];
    const V p6 = x[2] * y[0];
    const V p7 = x[3] * y[1];

    out[2] = p4 - p5 + p6 + p7;

    const V p8 = x[0] * y[3];
    const V p9 = x[1] * y[2];
    const V p10 = x[2] * y[1];
    const V p11 = x[3] * y[0];

    out[3] = p8 + p9 - p10 + p11;
