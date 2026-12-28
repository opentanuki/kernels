/* Generated from circuit C005366, pauli-algebra-squaring-12-products-2.txt
 * by tools/circuit_body.py: 12 products and 39 linear gates, of which 13 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V u = x[0] + x[1];
    const V v = x[6] + x[7];

    const V r = u * v;

    const V d = u - v;
    const V e = u + v;

    const V m = d * e;

    const V w = x[0] - x[1];
    const V t = x[7] - x[6];

    const V s = w * t;

    out[6] = r - s;
    const V l = w - t;
    const V o = w + t;

    const V v_n = l * o;

    const V c1 = OT_FMA(0.5f*m, v_n, -0.5f);
    const V t0 = x[0] + x[7];
    const V t1 = x[4] + x[3];
    const V t2 = x[0] - x[7];
    const V t3 = x[2] - x[3];
    const V t4 = x[5] - x[4];
    const V t5 = t4 + t3;
    const V t6 = x[0] + t3;
    const V t7 = x[4] + x[5];
    const V t8 = x[0] + t7;
    const V t9 = t2 + t5;
    const V t10 = OT_FMA(t5, t1, 2);
    const V t11 = t0 + t10;
    const V t12 = OT_FMA(-t11, t8, 2);

    const V p0 = x[3] * t0;
    const V p1 = t1 * x[0];
    const V p2 = x[4] * t2;
    const V p3 = t3 * t11;
    const V p4 = t5 * t8;
    const V p5 = t4 * t12;
    const V p6 = t10 * t6;
    const V p7 = t7 * t9;

    out[5] = OT_FMA(OT_FMA(OT_FMA(2*p6, p1, -2), p0, -2), p3, -2);
    out[2] = OT_FMA(OT_FMA(OT_FMA(2*p4, p1, 2), p2, 2), p7, -2);
    out[4] = OT_FMA(2*p1, p0, -2);
    out[3] = OT_FMA(2*p1, p2, -2);
    const V realpart = OT_FMA(p6, p1, -2) - p4;
    const V imagpart = OT_FMA(p7, p2, -2) - p5;
    out[0] = m + realpart - c1;
    out[7] = s + r - imagpart;
    out[1] = c1;
