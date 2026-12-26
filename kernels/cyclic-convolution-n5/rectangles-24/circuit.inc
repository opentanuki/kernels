/* Generated from circuit C001267, cyclic-convolution-rectangles-24-n5.txt by
 * tools/circuit_body.py: 24 products and 23 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V bu0 = y[0] - y[4];

    const V p0 = au0 * bu0;
    const V p1 = x[0] * y[1];
    const V p2 = x[0] * y[2];
    const V p3 = x[0] * y[3];
    const V p4 = x[0] * y[4];
    const V p5 = x[1] * y[0];
    const V p6 = x[1] * y[1];
    const V p7 = x[1] * y[2];
    const V p8 = x[1] * y[3];
    const V p9 = x[2] * y[0];
    const V p10 = x[2] * y[1];
    const V p11 = x[2] * y[2];
    const V p12 = x[2] * y[3];
    const V p13 = x[2] * y[4];
    const V p14 = x[3] * y[0];
    const V p15 = x[3] * y[1];
    const V p16 = x[3] * y[2];
    const V p17 = x[3] * y[3];
    const V p18 = x[3] * y[4];
    const V p19 = x[4] * y[0];
    const V p20 = x[4] * y[1];
    const V p21 = x[4] * y[2];
    const V p22 = x[4] * y[3];
    const V p23 = x[4] * y[4];

    out[0] = p0 + p12 + p16 + p20 + p4 + p5;
    out[1] = p1 + p13 + p17 + p21 + p5;
    out[2] = p2 + p6 + p9 + p18 + p22;
    out[3] = p3 + p7 + p10 + p14 + p23;
    out[4] = p8 + p11 + p15 + p19 + p4;
