/* Generated from circuit C006034,
 * two-block-upper-triangular-matrix-multiplication-13-products-a1-b2-2.txt
 * by tools/circuit_body.py: 13 products and 23 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V t1 = x[0] * y[1];
    const V t2 = x[0] * y[2];
    const V w = y[4] * y[5];

    const V p0 = x[1] - y[5];
    const V q0 = x[2] - y[4];

    const V z0 = p0 * q0;

    const V s0 = z0 - w;
    const V u0 = q0 + y[3];
    const V v0 = p0 + y[6];

    const V l0 = x[1] * u0;
    const V m0 = v0 * x[2];

    const V x0 = l0 - s0;
    const V y0 = m0 - s0;
    out[1] = x0 + t1;
    out[2] = y0 + t2;
    const V p1 = x[3] - y[5];
    const V q1 = x[4] + y[4];

    const V z1 = p1 * q1;

    const V s1 = z1 + w;
    const V u1 = q1 + y[3];
    const V v1 = p1 - y[6];

    const V l1 = x[3] * u1;
    const V m1 = v1 * x[4];

    out[3] = l1 - s1;
    out[4] = s1 - m1;
    const V p2 = x[5] + y[5];
    const V q2 = x[6] + y[4];

    const V z2 = p2 * q2;

    const V s2 = z2 - w;
    const V u2 = q2 - y[3];
    const V v2 = p2 - y[6];

    const V l2 = x[5] * u2;
    const V m2 = v2 * x[6];

    out[5] = s2 - l2;
    out[6] = s2 - m2;
