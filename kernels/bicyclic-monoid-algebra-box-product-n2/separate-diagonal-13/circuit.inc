/* Generated from circuit C004130,
 * bicyclic-monoid-algebra-box-product-separate-diagonal-13-n2.txt by
 * tools/circuit_body.py: 13 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d = x[0] + x[3];
    const V h = y[0] + y[3];

    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[2];
    const V p2 = x[0] * y[1];
    const V p3 = x[1] * h;
    const V p4 = x[2] * y[0];
    const V p5 = d * y[2];
    const V p6 = x[0] * y[3];
    const V p7 = x[3] * h;
    const V p8 = x[2] * y[1];
    out[2] = x[1] * y[1];
    out[5] = x[3] * y[1];
    out[6] = x[2] * y[2];
    out[7] = x[2] * y[3];

    out[0] = p0 + p1;
    out[1] = p2 + p3;
    out[3] = p4 + p5;
    out[4] = p6 + p7 + p8;
    out[8] = p0 - p0;
