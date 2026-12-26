/* Generated from circuit C002581,
 * bicyclic-monoid-algebra-box-product-paired-sums-10-n2.txt by
 * tools/circuit_body.py: 10 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[0] + x[3];
    const V v = y[0] + y[3];
    const V l = u + x[1];
    const V r = v + y[1];

    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[2];
    const V p2 = x[1] * y[1];
    const V p3 = u * v;
    const V p4 = x[2] * y[1];
    const V p5 = x[3] * y[1];
    const V p6 = x[2] * y[2];
    const V p7 = x[2] * y[3];
    const V p8 = l * r;

    out[0] = p0 + p1;
    out[1] = p8 - p3 - p2 - p5;
    out[4] = p3 - p0 + p4;
    const V s = u + x[2];
    const V t = v + y[2];

    const V p9 = s * t;

    out[3] = p9 - p3 - p6 - p7;
    out[8] = p0 - p0;
    out[2] = p2;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
