/* Generated from circuit C001452,
 * truncated-polynomial-multiplication-signed-20-n6.txt by
 * tools/circuit_body.py: 20 products and 18 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V bu0 = y[0] - y[1];

    const V p0 = au0 * bu0;
    const V p1 = x[0] * y[2];
    const V p2 = x[2] * y[0];
    const V p3 = x[0] * y[3];
    const V p4 = x[3] * y[0];
    const V p5 = x[0] * y[4];
    const V p6 = x[4] * y[0];
    const V p7 = x[0] * y[5];
    const V p8 = x[5] * y[0];
    const V p9 = x[1] * y[2];
    const V p10 = x[2] * y[1];
    const V p11 = x[1] * y[3];
    const V p12 = x[3] * y[1];
    const V p13 = x[1] * y[4];
    const V p14 = x[4] * y[1];
    const V p15 = x[2] * y[3];
    const V p16 = x[3] * y[2];
    const V p17 = x[0] * y[0];
    const V p18 = x[1] * y[1];
    const V p19 = x[2] * y[2];
    out[0] = p17;

    out[1] = p18 - p0 + p17;
    out[2] = p1 + p2 + p18;
    out[3] = p3 + p4 + p9 + p10;
    out[4] = p5 + p6 + p11 + p12 + p19;
    out[5] = p7 + p8 + p13 + p14 + p15 + p16;
