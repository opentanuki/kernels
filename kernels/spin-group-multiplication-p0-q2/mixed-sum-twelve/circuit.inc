/* Generated from circuit C003541,
 * spin-group-multiplication-mixed-sum-twelve-p0-q2.txt by
 * tools/circuit_body.py: 12 products and 23 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = y[2] + y[3];
    const V u1 = y[0] - y[3];
    const V u2 = y[0] + y[1];
    const V u3 = x[3] + y[1];
    const V u4 = x[2] - y[3];
    const V u5 = x[2] + y[0];
    const V u6 = y[2] + u3;
    const V u7 = x[0] - x[2];
    const V u8 = u7 - x[1];
    const V u9 = x[1] + u7;
    const V u10 = u4 + u9;

    const V p0 = x[0] * u2;
    const V p1 = x[0] * u0;
    const V p2 = x[2] * u1;
    const V p3 = x[2] * u6;
    const V p4 = x[3] * y[1];
    const V p5 = x[3] * y[2];
    const V p6 = x[3] * u5;
    const V p7 = y[0] * u8;
    const V p8 = y[1] * u10;
    const V p9 = y[2] * u8;
    const V p10 = y[3] * u9;
    const V p11 = u4 * u3;

    out[0] = p0 + p11 - p3 - p8;
    out[1] = p0 - p2 - p5 - p7;
    out[2] = p1 + p2 + p4 - p10;
    out[3] = p1 + p6 - p3 - p9;
