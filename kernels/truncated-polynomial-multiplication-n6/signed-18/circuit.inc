/* Generated from circuit C001436,
 * truncated-polynomial-multiplication-signed-18-n6.txt by
 * tools/circuit_body.py: 18 products and 21 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V au1 = x[1] - x[2];
    const V au2 = x[3] - x[4];
    const V bu0 = y[1] + y[0];
    const V bu1 = y[2] + y[1];
    const V bu2 = y[3] + y[2];

    const V p0 = x[1] * bu0;
    const V p1 = au0 * y[1];
    const V p2 = x[0] * bu1;
    const V p3 = x[2] * y[0];
    const V p4 = au0 * y[3];
    const V p5 = x[0] * y[4];
    const V p6 = x[0] * y[5];
    const V p7 = x[5] * y[0];
    const V p8 = au1 * y[2];
    const V p9 = x[1] * bu2;
    const V p10 = x[3] * bu1;
    const V p11 = x[1] * y[4];
    const V p12 = x[3] * y[0];
    const V p13 = x[2] * y[3];
    const V p14 = au2 * y[1];
    const V p15 = x[0] * y[0];
    const V p16 = x[2] * y[1];
    const V p17 = x[4] * bu0;
    out[0] = p15;

    out[1] = p0 + p1;
    out[2] = p2 + p3 - p1;
    out[3] = p4 + p12 + p16 + p9;
    out[4] = p5 - p8 + p17 + p14 + p9;
    out[5] = p6 + p7 + p10 + p11 + p13 - p14;
