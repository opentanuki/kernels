/* Generated from circuit C003249, cyclic-convolution-neighboring-sums-n5.txt
 * by tools/circuit_body.py: 12 products and 36 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V au1 = x[0] - x[2];
    const V au2 = x[2] - x[3];
    const V au3 = x[1] - x[4];
    const V au4 = x[2] - x[4];
    const V au5 = x[3] - x[4];
    const V au6 = au3 + au1;
    const V au7 = au3 - au2;
    const V au8 = au5 + au1;
    const V au9 = au6 + x[3];
    const V bu0 = y[0] - y[1];
    const V bu1 = y[2] + y[1];
    const V bu2 = y[1] - y[3];
    const V bu3 = y[0] - y[4];
    const V bu4 = y[1] - y[4];
    const V bu5 = y[2] - y[4];
    const V bu6 = y[4] + y[3];
    const V bu7 = bu3 + bu2;
    const V bu8 = bu0 - bu5;
    const V bu9 = bu5 + bu2;
    const V bu10 = bu8 + bu7;

    const V p0 = au2 * bu2;
    const V p1 = au3 * bu7;
    const V p2 = au7 * bu3;
    const V p3 = au5 * bu5;
    const V p4 = au8 * bu0;
    const V p5 = au1 * bu8;
    const V p6 = au4 * bu9;
    const V p7 = au0 * bu4;
    const V p8 = au6 * bu10;
    const V p9 = au9 * y[0];
    const V p10 = x[2] * bu1;
    const V p11 = x[4] * bu6;

    const V h1 = p9 + p10 + p11;
    const V h2 = h1 - p6;
    const V h3 = p6 - p7;
    const V h5 = h2 - p4;
    const V h6 = h3 - p5;
    const V h7 = h2 - p2;
    out[0] = p3 + h7;
    out[1] = p0 + h5;
    out[2] = h6 + h7;
    out[3] = h1 - p8 + p1 - h6;
    out[4] = h3 - p1 + h5;
