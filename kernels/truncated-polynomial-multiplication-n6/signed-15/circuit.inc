/* Generated from circuit C001333,
 * truncated-polynomial-multiplication-signed-15-n6.txt by
 * tools/circuit_body.py: 15 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x, y and output out. */
    const V au0 = x[1] + x[0];
    const V au1 = x[0] - x[2];
    const V au2 = x[3] + x[1];
    const V au3 = x[2] - x[4];
    const V au4 = x[4] + x[3];
    const V au5 = au3 + x[1];
    const V bu0 = y[1] + y[0];
    const V bu1 = y[0] - y[2];
    const V bu2 = y[3] + y[1];
    const V bu3 = y[2] - y[4];
    const V bu4 = y[4] + y[3];
    const V bu5 = y[1] - bu3;

    const V p0 = au0 * bu4;
    const V p1 = au1 * bu1;
    const V p2 = au1 * y[3];
    const V p3 = x[3] * bu1;
    const V p4 = x[1] * bu5;
    const V p5 = au4 * bu0;
    const V p6 = x[0] * y[5];
    const V p7 = x[5] * y[0];
    const V p8 = au2 * y[2];
    const V p9 = au5 * y[1];
    const V p10 = au0 * bu0;
    const V p11 = x[1] * y[1];
    const V p12 = x[2] * y[2];
    const V p13 = x[2] * bu2;
    const V p14 = x[0] * y[0];

    const V h0 = p8 + p13;
    const V h2 = p9 - p4;
    const V h3 = p2 + p3 + h0;
    const V h5 = -p11 - p14;
    out[0] = p14;
    out[1] = p10 + h5;
    out[2] = p12 - p1 - h5;
    out[3] = h3;
    out[4] = p0 + p5 + h2 - h3 + p12;
    out[5] = p6 + p7 + h0 - h2;
