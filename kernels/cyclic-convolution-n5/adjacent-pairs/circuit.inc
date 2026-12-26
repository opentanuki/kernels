/* Generated from circuit C001230, cyclic-convolution-adjacent-pairs-n5.txt
 * by tools/circuit_body.py: 20 products and 26 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V au0 = x[0] - x[1];
    const V au1 = x[3] - x[4];
    const V au2 = x[2] - au1;
    const V bu0 = y[1] - y[2];
    const V bu1 = y[0] - y[4];
    const V bu2 = bu0 + y[3];

    const V p0 = au0 * bu1;
    const V p1 = au0 * bu0;
    const V p2 = au2 * bu1;
    const V p3 = x[2] * bu0;
    const V p4 = x[0] * y[1];
    const V p5 = x[0] * y[3];
    const V p6 = x[0] * y[4];
    const V p7 = x[1] * y[0];
    const V p8 = x[1] * y[2];
    const V p9 = au0 * y[3];
    const V p10 = x[4] * bu1;
    const V p11 = x[2] * y[1];
    const V p12 = au2 * bu2;
    const V p13 = x[2] * y[4];
    const V p14 = x[3] * y[0];
    const V p15 = x[3] * y[1];
    const V p16 = au1 * y[3];
    const V p17 = x[4] * y[0];
    const V p18 = x[4] * y[2];
    const V p19 = x[4] * y[3];

    const V h0 = p5 + p11 + p17;
    const V h1 = p6 - p3 + p15;
    const V h2 = p8 - p10 + p14;
    const V h3 = p4 + p13 + p19;
    const V h4 = p7 + p16 + p18;
    out[0] = p0 + p12 + h1 + h4;
    out[1] = h3 + h4;
    out[2] = p2 - p1 + h2 + h3;
    out[3] = h0 + h2;
    out[4] = h0 - p9 + h1;
