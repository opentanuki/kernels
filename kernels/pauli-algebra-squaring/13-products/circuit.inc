/* Generated from circuit C003296, pauli-algebra-squaring-13-products.txt by
 * tools/circuit_body.py: 13 products and 36 linear gates, of which 15 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V t0 = x[0] + x[7];
    const V t1 = x[1] + x[6];
    const V t2 = x[0] - x[7];
    const V t3 = x[2] - x[6];
    const V t4 = x[5] - x[1];
    const V t5 = t4 + t3;
    const V t6 = x[0] + t3;
    const V t7 = x[1] + x[5];
    const V t8 = x[0] + t7;
    const V t9 = t2 + t5;
    const V t10 = OT_FMA(t5, t1, 2);
    const V t11 = t0 + t10;
    const V t12 = OT_FMA(-t11, t8, 2);

    const V p0 = x[6] * t0;
    const V p1 = t1 * x[0];
    const V p2 = x[1] * t2;
    const V p3 = t3 * t11;
    const V p4 = t5 * t8;
    const V p5 = t4 * t12;
    const V p6 = t10 * t6;
    const V p7 = t7 * t9;

    out[5] = OT_FMA(OT_FMA(OT_FMA(2*p6, p1, -2), p0, -2), p3, -2);
    out[2] = OT_FMA(OT_FMA(OT_FMA(2*p4, p1, 2), p2, 2), p7, -2);
    out[1] = OT_FMA(2*p1, p0, -2);
    out[6] = OT_FMA(2*p1, p2, -2);
    const V realpart = OT_FMA(p6, p1, -2) - p4;
    const V imagpart = OT_FMA(p7, p2, -2) - p5;
    const V u = x[0] - x[4];
    const V v = x[3] - x[7];

    const V r = u * v;

    const V d = u + v;
    const V e = u - v;

    const V m = d * e;

    const V l = x[3] + x[4];

    const V f = x[3] * t0;
    const V g = x[0] * l;
    const V j = x[4] * t2;

    const V c4 = OT_FMA(2*g, f, -2);
    const V c3 = OT_FMA(2*g, j, -2);
    out[0] = m + realpart + c4;
    out[7] = OT_FMA(c3, r, -2) - imagpart;
    out[3] = c3;
    out[4] = c4;
