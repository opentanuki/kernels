/* Generated from circuit C001273, cyclic-convolution-parity-13-n5.txt by
 * tools/circuit_body.py: 13 products and 35 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V au1 = x[0] - x[2];
    const V au2 = x[2] - x[3];
    const V au3 = x[0] - x[4];
    const V au4 = x[1] - x[4];
    const V au5 = x[2] - x[4];
    const V au6 = x[3] - x[4];
    const V au7 = x[0] - au2;
    const V au8 = OT_FMA(au4, au5, 2);
    const V au9 = au7 + au8;
    const V bu0 = y[0] - y[1];
    const V bu1 = y[0] - y[2];
    const V bu2 = y[2] - y[3];
    const V bu3 = y[0] - y[4];
    const V bu4 = y[1] - y[4];
    const V bu5 = y[2] - y[4];
    const V bu6 = y[3] - y[4];
    const V bu7 = y[0] + y[1];
    const V bu8 = y[2] + y[3];
    const V bu9 = bu7 + bu8;

    const V p0 = au3 * bu3;
    const V p1 = au5 * bu5;
    const V p2 = au1 * bu1;
    const V p3 = au4 * bu4;
    const V p4 = au6 * bu6;
    const V p5 = au4 * bu6;
    const V p6 = au6 * bu4;
    const V p7 = au0 * bu0;
    const V p8 = au2 * bu2;
    const V p9 = au0 * bu2;
    const V p10 = au2 * bu0;
    const V p11 = au9 * y[4];
    const V p12 = x[4] * bu9;

    const V h1 = p11 + p12 + p1;
    const V h2 = p0 + h1;
    const V h3 = p5 + p6;
    const V h4 = h2 - p2;
    const V h6 = p4 + h2;
    out[0] = h6 - p8;
    out[1] = p3 - p7 - p1 + h6;
    out[2] = h4 + p3;
    out[3] = h3 - p9 - p10 + h4;
    out[4] = h1 + h3;
