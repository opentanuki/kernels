/* Generated from circuit C003524,
 * spin-group-multiplication-mixed-difference-eleven-p0-q2.txt by
 * tools/circuit_body.py: 11 products and 28 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = y[1] - y[2];
    const V u1 = y[1] + y[3];
    const V u2 = x[3] + y[0];
    const V u3 = x[1] - y[3];
    const V u4 = x[0] + x[3];
    const V u5 = x[0] + x[2];
    const V u6 = y[0] - u1;
    const V u7 = y[0] + u0;
    const V u8 = u5 - x[1];
    const V u9 = x[1] + u4;
    const V u10 = y[0] + y[2];
    const V u11 = y[3] + u10;
    const V u12 = x[1] + y[1];
    const V u13 = y[2] + u12;
    const V u14 = x[1] + x[2];
    const V u15 = u14 - x[3];
    const V u16 = x[0] - x[2];
    const V u17 = u16 - y[0];

    const V p0 = x[0] * u11;
    const V p1 = x[2] * u7;
    const V p2 = x[3] * u13;
    const V p3 = x[3] * u6;
    const V p4 = y[1] * u15;
    const V p5 = y[2] * u8;
    const V p6 = y[3] * u9;
    const V p7 = y[3] * u17;
    const V p8 = u3 * u2;
    const V p9 = u5 * u0;
    const V p10 = u4 * u1;

    const V h1 = p9 - p10;
    out[0] = h1 + p0 - p4;
    out[1] = p10 + p8 - p2 - p7;
    out[2] = p1 - h1 - p6;
    out[3] = p3 - h1 - p5;
