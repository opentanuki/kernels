/* Generated from circuit C001235, cyclic-convolution-rectangles-19-n5.txt by
 * tools/circuit_body.py: 19 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V au1 = x[2] - x[3];
    const V au2 = x[0] - x[4];
    const V au3 = x[3] - x[4];
    const V bu0 = y[1] - y[2];
    const V bu1 = y[2] - y[3];
    const V bu2 = y[0] - y[4];
    const V bu3 = y[3] - y[4];

    const V p0 = au0 * bu2;
    const V p1 = au3 * bu2;
    const V p2 = au0 * bu1;
    const V p3 = au1 * bu0;
    const V p4 = au1 * bu3;
    const V p5 = au2 * bu0;
    const V p6 = x[0] * y[2];
    const V p7 = x[0] * y[4];
    const V p8 = x[1] * y[0];
    const V p9 = x[1] * y[1];
    const V p10 = x[1] * y[3];
    const V p11 = x[2] * y[0];
    const V p12 = x[2] * y[1];
    const V p13 = x[2] * y[3];
    const V p14 = x[3] * y[2];
    const V p15 = x[3] * y[4];
    const V p16 = x[4] * y[0];
    const V p17 = x[4] * y[1];
    const V p18 = x[4] * y[3];

    const V h0 = p6 + p15;
    const V h1 = p10 + p12 + p16;
    const V h2 = p7 + p14;
    const V h4 = p8 + p13 + p17;
    out[0] = p0 + h2 + h4;
    out[1] = p5 - p4 + h0 + h4;
    out[2] = p9 + p11 + p18 + h0;
    out[3] = p1 - p2 + h1 + h0;
    out[4] = h1 - p3 + h2;
