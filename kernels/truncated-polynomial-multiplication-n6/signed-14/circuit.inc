/* Generated from circuit C001321,
 * truncated-polynomial-multiplication-signed-14-n6.txt by
 * tools/circuit_body.py: 14 products and 32 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V au0 = x[1] + x[0];
    const V au1 = x[0] - x[2];
    const V au2 = x[1] - x[3];
    const V au3 = x[3] + x[2];
    const V au4 = x[0] - x[4];
    const V au5 = x[4] + x[1];
    const V au6 = au3 + au0;
    const V bu0 = y[1] + y[0];
    const V bu1 = y[0] - y[2];
    const V bu2 = y[1] - y[3];
    const V bu3 = y[3] + y[2];
    const V bu4 = y[0] - y[4];
    const V bu5 = y[4] + y[1];
    const V bu6 = bu3 + bu0;

    const V p0 = au0 * bu0;
    const V p1 = au1 * bu1;
    const V p2 = au6 * bu6;
    const V p3 = x[1] * y[1];
    const V p4 = x[3] * y[3];
    const V p5 = au2 * bu2;
    const V p6 = x[4] * y[4];
    const V p7 = x[5] * y[0];
    const V p8 = au3 * bu3;
    const V p9 = x[0] * y[5];
    const V p10 = au4 * bu4;
    const V p11 = au5 * bu5;
    const V p12 = x[0] * y[0];
    const V p13 = x[2] * y[2];

    const V h2 = -p3 - p12;
    const V h3 = p13 - h2;
    const V h5 = p6 + h3;
    const V h7 = p5 - p4;
    const V h8 = h3 - p1;
    out[0] = p12;
    out[1] = h2 + p0;
    out[2] = h8;
    out[3] = p2 - p8 + h7 - h8 - p0;
    out[4] = h5 - p10 - h7;
    out[5] = p7 + p9 + p11 + p12 - p4 - h5 + p8;
