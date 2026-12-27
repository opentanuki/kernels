/* Generated from circuit C003204,
 * cyclic-convolution-signed-linear-forms-n5.txt by tools/circuit_body.py: 11
 * products and 38 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V au1 = x[0] - x[2];
    const V au2 = x[2] - x[3];
    const V au3 = x[1] - x[4];
    const V au4 = x[4] + x[2];
    const V au5 = x[2] - x[4];
    const V au6 = x[3] - x[4];
    const V au7 = au3 + au1;
    const V au8 = au3 - au2;
    const V au9 = au6 + au1;
    const V au10 = au7 + x[3];
    const V bu0 = y[0] - y[1];
    const V bu1 = y[0] - y[2];
    const V bu2 = y[2] - y[3];
    const V bu3 = y[1] - y[4];
    const V bu4 = y[4] + y[2];
    const V bu5 = y[2] - y[4];
    const V bu6 = y[3] - y[4];
    const V bu7 = bu3 + bu1;
    const V bu8 = bu3 - bu2;
    const V bu9 = bu6 + bu1;
    const V bu10 = bu7 + y[3];

    const V p0 = au2 * bu2;
    const V p1 = au3 * bu3;
    const V p2 = au8 * bu8;
    const V p3 = au6 * bu6;
    const V p4 = au9 * bu9;
    const V p5 = au1 * bu1;
    const V p6 = au5 * bu5;
    const V p7 = au0 * bu0;
    const V p8 = au7 * bu7;
    const V p9 = au10 * bu10;
    const V p10 = au4 * bu4;

    const V h0 = p9 + p10;
    const V h1 = p4 + p2;
    const V h3 = h0 - h1;
    const V h4 = h0 - p8;
    const V h9 = p3 + h3;
    out[0] = p7 - p1 + h9;
    out[1] = p0 - p6 + h9;
    out[2] = p0 + p7 - p5 + h3;
    out[3] = p1 - p2 + h4;
    out[4] = p5 - p4 + h4;
