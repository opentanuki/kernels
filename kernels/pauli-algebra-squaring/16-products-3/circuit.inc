/* Generated from circuit C005787, pauli-algebra-squaring-16-products-3.txt
 * by tools/circuit_body.py: 16 products and 22 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 6 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V u = x[0] + x[1];
    const V v = x[7] + x[6];

    const V r = u * v;

    const V d = u + v;
    const V e = u - v;

    const V m = d * e;
    const V s = x[0] * x[7];
    const V t = x[1] * x[6];

    const V B = OT_FMA(2*s, t, 2);
    out[6] = OT_FMA(-B, r, 2);

    const V f = x[0] * x[1];
    const V g = x[7] * x[6];

    const V c1 = OT_FMA(2*f, g, -2);
    const V p0 = x[0] + x[7];
    const V q0 = x[0] - x[7];
    const V h1 = x[2] - x[5];

    const V x1 = q0 * x[5];
    const V y1 = p0 * x[2];
    const V u1 = x[7] * h1;

    out[5] = OT_FMA(2*x1, u1, -2);
    out[2] = OT_FMA(2*y1, u1, -2);
    const V h3 = x[3] - x[4];

    const V x3 = q0 * x[4];
    const V y3 = p0 * x[3];
    const V u3 = x[7] * h3;

    out[4] = OT_FMA(2*x3, u3, -2);
    out[3] = OT_FMA(2*y3, u3, -2);
    const V s1 = x[5] + x[2];
    const V s3 = x[4] + x[3];

    const V p1 = h1 * s1;
    const V p3 = h3 * s3;
    const V r1 = x[5] * x[2];
    const V r3 = x[4] * x[3];

    out[0] = m + p1 - p3 - c1;
    out[7] = OT_FMA(OT_FMA(B, r3, 2), r1, -2);
    out[1] = c1;
