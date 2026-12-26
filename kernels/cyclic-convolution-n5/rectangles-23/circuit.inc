/* Generated from circuit C001246, cyclic-convolution-rectangles-23-n5.txt by
 * tools/circuit_body.py: 23 products and 24 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V au1 = x[3] - x[4];
    const V bu0 = y[1] - y[2];
    const V bu1 = y[0] - y[4];

    const V p0 = au0 * bu1;
    const V p1 = au1 * bu0;
    const V p2 = x[0] * y[1];
    const V p3 = x[0] * y[2];
    const V p4 = x[0] * y[3];
    const V p5 = x[0] * y[4];
    const V p6 = x[1] * y[0];
    const V p7 = x[1] * y[1];
    const V p8 = x[1] * y[2];
    const V p9 = x[1] * y[3];
    const V p10 = x[2] * y[0];
    const V p11 = x[2] * y[1];
    const V p12 = x[2] * y[2];
    const V p13 = x[2] * y[3];
    const V p14 = x[2] * y[4];
    const V p15 = x[3] * y[0];
    const V p16 = x[3] * y[1];
    const V p17 = x[3] * y[3];
    const V p18 = x[3] * y[4];
    const V p19 = x[4] * y[0];
    const V p20 = x[4] * y[2];
    const V p21 = x[4] * y[3];
    const V p22 = x[4] * y[4];

    const V h0 = p5 + p16;
    const V h1 = p6 + p20;
    out[0] = p0 - p1 + p13 + h0 + h1;
    out[1] = p2 + p14 + p17 + h1;
    out[2] = p3 + p7 + p10 + p18 + p21;
    out[3] = p4 + p8 + p11 + p15 + p22;
    out[4] = p9 + p12 + p19 + h0;
