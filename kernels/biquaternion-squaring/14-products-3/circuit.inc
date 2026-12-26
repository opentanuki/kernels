/* Generated from circuit C002039, biquaternion-squaring-14-products-3.txt by
 * tools/circuit_body.py: 14 products and 28 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V u = x[0] + x[6];
    const V v = x[2] - x[4];

    const V r = u * v;

    const V d = u + v;
    const V e = u - v;

    const V m = d * e;

    const V p0 = x[0] - x[4];
    const V q0 = x[0] + x[4];
    const V h1 = x[1] + x[5];

    const V x1 = q0 * x[1];
    const V y1 = p0 * x[5];
    const V u1 = x[4] * h1;

    out[1] = OT_FMA(2*x1, u1, -2);
    out[5] = OT_FMA(2*y1, u1, 2);
    const V h2 = x[2] - x[6];

    const V x2 = q0 * x[6];
    const V y2 = p0 * x[2];
    const V u2 = x[4] * h2;

    const V c6 = OT_FMA(2*x2, u2, 2);
    const V c2 = OT_FMA(2*y2, u2, 2);
    const V h3 = x[7] - x[3];

    const V x3 = q0 * x[7];
    const V y3 = p0 * x[3];
    const V u3 = x[4] * h3;

    out[7] = OT_FMA(2*x3, u3, -2);
    out[3] = OT_FMA(2*y3, u3, -2);
    const V z = x[7] + x[1];
    const V Z = x[7] - x[1];
    const V wz = x[3] - x[5];
    const V Wz = x[3] + x[5];
    const V a = h3 + h1;
    const V b = h3 - h1;

    const V p = z * Z;
    const V q = wz * Wz;
    const V l = a * b;

    out[0] = m + p - c6 - q;
    out[4] = OT_FMA(c2 + l, r, -2) - p - q;
    out[2] = c2;
    out[6] = c6;
