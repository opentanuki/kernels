/* Generated from circuit C001341,
 * truncated-polynomial-multiplication-signed-16-n6.txt by
 * tools/circuit_body.py: 16 products and 25 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[1] + x[0];
    const V au1 = x[2] + x[0];
    const V au2 = x[2] + x[1];
    const V au3 = x[3] - x[4];
    const V bu0 = y[1] + y[0];
    const V bu1 = y[2] + y[0];
    const V bu2 = y[2] + y[1];
    const V bu3 = y[4] + y[3];

    const V p0 = au0 * bu0;
    const V p1 = au1 * bu1;
    const V p2 = x[0] * y[3];
    const V p3 = x[3] * y[0];
    const V p4 = au0 * bu3;
    const V p5 = au3 * y[1];
    const V p6 = x[0] * y[5];
    const V p7 = x[5] * y[0];
    const V p8 = au2 * bu2;
    const V p9 = x[3] * bu2;
    const V p10 = x[1] * y[4];
    const V p11 = x[4] * bu0;
    const V p12 = x[2] * y[3];
    const V p13 = x[2] * y[2];
    const V p14 = x[0] * y[0];
    const V p15 = x[1] * y[1];

    const V h3 = p5 - p10;
    const V h4 = p2 - p13;
    out[0] = p14;
    out[1] = p0 - p15 - p14;
    out[2] = p1 - p13 + p15 - p14;
    out[3] = p3 + p8 + h4 - p15;
    out[4] = p4 + p11 + h3 - h4;
    out[5] = p6 + p7 + p9 + p12 - h3;
