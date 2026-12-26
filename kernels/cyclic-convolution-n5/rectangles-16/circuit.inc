/* Generated from circuit C001165, cyclic-convolution-rectangles-16-n5.txt by
 * tools/circuit_body.py: 16 products and 30 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V au1 = x[0] - x[2];
    const V au2 = x[1] - x[2];
    const V au3 = x[0] - x[3];
    const V au4 = x[2] - x[3];
    const V au5 = x[2] - x[4];
    const V au6 = x[3] - x[4];
    const V bu0 = y[0] - y[1];
    const V bu1 = y[1] - y[2];
    const V bu2 = y[1] - y[3];
    const V bu3 = y[2] - y[3];
    const V bu4 = y[0] - y[4];
    const V bu5 = y[1] - y[4];
    const V bu6 = y[2] - y[4];

    const V p0 = au0 * bu4;
    const V p1 = au6 * bu4;
    const V p2 = au0 * bu3;
    const V p3 = au6 * bu3;
    const V p4 = au5 * bu2;
    const V p5 = au2 * bu0;
    const V p6 = au4 * bu1;
    const V p7 = au1 * bu5;
    const V p8 = au3 * bu6;
    const V p9 = x[0] * y[4];
    const V p10 = x[1] * y[0];
    const V p11 = x[1] * y[3];
    const V p12 = x[2] * y[1];
    const V p13 = x[3] * y[2];
    const V p14 = x[4] * y[0];
    const V p15 = x[4] * y[3];

    const V h0 = p9 + p12 + p13;
    const V h1 = p10 + p15 + h0;
    const V h2 = p11 + p14 + h0;
    out[0] = p0 - p4 + h1;
    out[1] = p7 - p3 + h1;
    out[2] = h1 - p5 + p8;
    out[3] = p1 - p2 + h2 + p8;
    out[4] = h2 - p6;
