/* Generated from circuit C003492, motor-algebra-squaring-13-products.txt by
 * tools/circuit_body.py: 13 products and 18 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 3 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];

    out[3] = d * x[3];
    out[5] = d * x[5];
    out[6] = d * x[6];

    const V u1 = x[0] - x[6];
    const V v1 = x[0] + x[6];

    const V f = u1 * v1;
    const V g = x[3] * x[3];
    const V h = x[5] * x[5];

    out[0] = f - g - h;

    const V r = d * x[7];
    const V t1 = x[6] * x[1];
    const V t2 = x[5] * x[2];
    const V t4 = x[3] * x[4];

    const V b = t1 - t2 + t4;
    out[7] = OT_FMA(r, b, 2);
    const V w1 = x[7] + x[1];

    const V p1 = u1 * w1;

    out[1] = OT_FMA(OT_FMA(-r, p1, 2), t1, 2);
    const V u2 = x[0] + x[5];
    const V w2 = x[7] + x[2];

    const V p2 = u2 * w2;

    out[2] = OT_FMA(OT_FMA(-r, p2, 2), t2, -2);
    const V u4 = x[0] - x[3];
    const V w4 = x[7] + x[4];

    const V p4 = u4 * w4;

    out[4] = OT_FMA(OT_FMA(-r, p4, 2), t4, 2);
