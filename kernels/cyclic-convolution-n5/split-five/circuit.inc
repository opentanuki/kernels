/* Generated from circuit C001147, cyclic-convolution-split-five-n5.txt by
 * tools/circuit_body.py: 10 products and 44 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V au1 = x[0] - x[2];
    const V au2 = x[4] - x[3];
    const V au0 = au1 - au2;
    const V au4 = x[1] - x[4];
    const V au5 = x[2] - x[3];
    const V au3 = au4 - au5;
    const V au8 = au2 + au5;
    const V au7 = au1 + au4;
    const V au6 = au0 + au3;
    const V bu1 = y[0] - y[2];
    const V bu2 = y[4] - y[3];
    const V bu0 = bu1 - bu2;
    const V bu4 = y[1] - y[4];
    const V bu5 = y[2] - y[3];
    const V bu3 = bu4 - bu5;
    const V bu8 = bu2 + bu5;
    const V bu7 = bu1 + bu4;
    const V bu6 = bu0 + bu3;
    const V au9 = x[0] + x[1] + x[2] + x[3] + x[4];
    const V bu9 = y[0] + y[1] + y[2] + y[3] + y[4];

    const V p0 = au0 * bu0;
    const V p1 = au1 * bu1;
    const V p2 = au2 * bu2;
    const V p3 = au3 * bu3;
    const V p4 = au4 * bu4;
    const V p5 = au5 * bu5;
    const V p6 = au6 * bu6;
    const V p7 = au7 * bu7;
    const V p8 = au8 * bu8;
    const V p9 = au9 * bu9;

    const V h0 = OT_RATIO(1, 5)*p9 + OT_RATIO(2, 5)*p6 - OT_RATIO(3, 5)*p7 - OT_RATIO(1, 5)*p8;
    const V g1 = p1 - p0;
    const V g2 = p2 + p0;
    const V g4 = p4 - p3;
    const V g5 = p5 + p3;
    const V h1 = h0 + p7;
    const V h2 = h1 - p6;
    const V h3 = h1 + p8;
    out[0] = h2 + g2 - g4;
    out[1] = h3 - g2 - g5;
    out[2] = h2 + g5 - g1;
    out[3] = h0 + g4;
    out[4] = h0 + g1;
