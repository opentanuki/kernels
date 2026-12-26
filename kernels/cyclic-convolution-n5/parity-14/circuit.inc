/* Generated from circuit C001279, cyclic-convolution-parity-14-n5.txt by
 * tools/circuit_body.py: 14 products and 34 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V au1 = x[2] - x[3];
    const V au2 = x[0] - x[4];
    const V au3 = x[1] - x[4];
    const V au4 = x[2] - x[4];
    const V au5 = x[3] - x[4];
    const V au6 = x[0] - au1;
    const V au7 = OT_FMA(au3, au4, 2);
    const V au8 = au6 + au7;
    const V bu0 = y[0] - y[1];
    const V bu1 = y[2] - y[3];
    const V bu2 = y[0] - y[4];
    const V bu3 = y[1] - y[4];
    const V bu4 = y[2] - y[4];
    const V bu5 = y[3] - y[4];
    const V bu6 = y[0] + y[1];
    const V bu7 = y[2] + y[3];
    const V bu8 = bu6 + bu7;

    const V p0 = au2 * bu2;
    const V p1 = au4 * bu4;
    const V p2 = au2 * bu4;
    const V p3 = au4 * bu2;
    const V p4 = au3 * bu3;
    const V p5 = au5 * bu5;
    const V p6 = au3 * bu5;
    const V p7 = au5 * bu3;
    const V p8 = au0 * bu0;
    const V p9 = au1 * bu1;
    const V p10 = au0 * bu1;
    const V p11 = au1 * bu0;
    const V p12 = au8 * y[4];
    const V p13 = x[4] * bu8;

    const V h0 = p12 + p13;
    const V h2 = p6 + p7 + h0;
    const V h4 = p2 + p3;
    const V h5 = p4 + h0;
    const V h6 = p0 + p5;
    out[0] = h0 - p9 + p1 + h6;
    out[1] = h5 - p8 + h6;
    out[2] = h4 + h5;
    out[3] = h2 - p10 - p11 + h4;
    out[4] = h2 + p1;
