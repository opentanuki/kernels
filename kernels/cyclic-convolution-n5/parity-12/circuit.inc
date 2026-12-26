/* Generated from circuit C001197, cyclic-convolution-parity-12-n5.txt by
 * tools/circuit_body.py: 12 products and 37 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V au1 = x[0] - x[2];
    const V au2 = x[1] - x[3];
    const V au3 = x[2] - x[3];
    const V au4 = x[0] - x[4];
    const V au5 = x[1] - x[4];
    const V au6 = x[2] - x[4];
    const V au7 = x[3] - x[4];
    const V au8 = x[0] - au2;
    const V au9 = OT_FMA(au6, au5, 2);
    const V au10 = au8 + au9;
    const V bu0 = y[0] - y[1];
    const V bu1 = y[0] - y[2];
    const V bu2 = y[1] - y[3];
    const V bu3 = y[2] - y[3];
    const V bu4 = y[0] - y[4];
    const V bu5 = y[1] - y[4];
    const V bu6 = y[2] - y[4];
    const V bu7 = y[3] - y[4];
    const V bu8 = y[0] + y[1];
    const V bu9 = y[2] + y[3];
    const V bu10 = bu8 + bu9;

    const V p0 = au4 * bu4;
    const V p1 = au6 * bu6;
    const V p2 = au1 * bu1;
    const V p3 = au5 * bu5;
    const V p4 = au7 * bu7;
    const V p5 = au2 * bu2;
    const V p6 = au0 * bu0;
    const V p7 = au3 * bu3;
    const V p8 = au0 * bu3;
    const V p9 = au3 * bu0;
    const V p10 = au10 * y[4];
    const V p11 = x[4] * bu10;

    const V h2 = p10 + p11 + p0 + p4;
    const V h4 = p1 + h2;
    const V h5 = p3 + h4;
    const V h7 = h5 - p2;
    out[0] = h4 - p7;
    out[1] = h2 - p6 + p3;
    out[2] = h7 - p4;
    out[3] = h7 - p8 - p9 - p5;
    out[4] = h5 - p0 - p5;
