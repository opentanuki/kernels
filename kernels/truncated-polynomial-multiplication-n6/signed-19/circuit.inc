/* Generated from circuit C001447,
 * truncated-polynomial-multiplication-signed-19-n6.txt by
 * tools/circuit_body.py: 19 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V au1 = x[0] - x[2];
    const V bu0 = y[0] - y[1];
    const V bu1 = y[0] - y[2];

    const V p0 = au0 * bu0;
    const V p1 = au1 * bu1;
    const V p2 = x[0] * y[3];
    const V p3 = x[3] * y[0];
    const V p4 = x[0] * y[4];
    const V p5 = x[4] * y[0];
    const V p6 = x[0] * y[5];
    const V p7 = x[5] * y[0];
    const V p8 = x[1] * y[2];
    const V p9 = x[2] * y[1];
    const V p10 = x[1] * y[3];
    const V p11 = x[3] * y[1];
    const V p12 = x[1] * y[4];
    const V p13 = x[4] * y[1];
    const V p14 = x[2] * y[3];
    const V p15 = x[3] * y[2];
    const V p16 = x[0] * y[0];
    const V p17 = x[1] * y[1];
    const V p18 = x[2] * y[2];

    const V h2 = p17 + p16;
    out[0] = p16;
    out[1] = h2 - p0;
    out[2] = p18 - p1 + h2;
    out[3] = p2 + p3 + p8 + p9;
    out[4] = p4 + p5 + p10 + p11 + p18;
    out[5] = p6 + p7 + p12 + p13 + p14 + p15;
