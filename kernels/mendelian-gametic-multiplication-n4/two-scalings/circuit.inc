/* Generated from circuit C003518,
 * mendelian-gametic-multiplication-two-scalings-n4.txt by
 * tools/circuit_body.py: 8 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V aL = x[0] + x[1];
    const V aR = x[2] + x[3];
    const V bL = y[0] + y[1];
    const V bR = y[2] + y[3];
    const V a = aL + aR;
    const V b = bL + bR;
    const V u = 0.5f*a;
    const V v = 0.5f*b;

    const V p0 = x[0] * v;
    const V q0 = u * y[0];

    out[0] = p0 + q0;

    const V p1 = x[1] * v;
    const V q1 = u * y[1];

    out[1] = p1 + q1;

    const V p2 = x[2] * v;
    const V q2 = u * y[2];

    out[2] = p2 + q2;

    const V p3 = x[3] * v;
    const V q3 = u * y[3];

    out[3] = p3 + q3;
