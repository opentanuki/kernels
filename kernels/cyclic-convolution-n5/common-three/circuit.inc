/* Generated from circuit C001212, cyclic-convolution-common-three-n5.txt by
 * tools/circuit_body.py: 13 products and 34 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V au1 = x[1] - x[2];
    const V au2 = x[2] - x[3];
    const V au3 = x[0] - x[4];
    const V au4 = x[3] - x[4];
    const V au5 = au2 + au0;
    const V au6 = au3 - x[2];
    const V au7 = au4 + au0;
    const V au8 = au6 - x[1];
    const V bu0 = y[0] - y[2];
    const V bu1 = y[1] - y[2];
    const V bu2 = y[0] - y[3];
    const V bu3 = y[1] - y[3];
    const V bu4 = y[2] - y[3];
    const V bu5 = y[4] + y[0];
    const V bu6 = y[0] - y[4];
    const V bu7 = y[1] - y[4];
    const V bu8 = y[3] - y[4];
    const V bu9 = bu1 - y[3];

    const V p0 = au3 * bu8;
    const V p1 = au3 * bu0;
    const V p2 = au5 * bu6;
    const V p3 = au4 * bu2;
    const V p4 = x[0] * bu5;
    const V p5 = au7 * bu1;
    const V p6 = au0 * bu0;
    const V p7 = au0 * bu7;
    const V p8 = au1 * bu4;
    const V p9 = x[3] * bu9;
    const V p10 = au8 * y[1];
    const V p11 = au2 * bu3;
    const V p12 = au1 * bu7;

    const V h0 = p4 - p9 - p10;
    const V h2 = h0 - p1 + p5;
    const V h4 = p3 + h2;
    const V h5 = p12 - p6;
    const V h6 = p7 + h0;
    out[0] = h6 - p11;
    out[1] = p5 + h5 + h6;
    out[2] = p2 + h4 + h5;
    out[3] = p0 + h4;
    out[4] = h2 - p8 - p11;
