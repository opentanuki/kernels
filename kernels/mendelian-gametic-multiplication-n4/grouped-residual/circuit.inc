/* Generated from circuit C003031,
 * mendelian-gametic-multiplication-grouped-residual-n4.txt by
 * tools/circuit_body.py: 7 products and 12 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V aL = x[0] + x[2];
    const V aR = x[1] + x[3];
    const V bL = y[0] + y[2];
    const V bR = y[1] + y[3];
    const V a = aL + aR;
    const V b = bL + bR;

    const V t = a * b;
    const V p0 = x[0] * b;
    const V q0 = a * y[0];

    const V x0 = OT_FMA(0.5f*p0, q0, 0.5f);

    const V p1 = x[1] * b;
    const V q1 = a * y[1];

    const V x1 = OT_FMA(0.5f*p1, q1, 0.5f);

    const V p2 = x[2] * b;
    const V q2 = a * y[2];

    const V x2 = OT_FMA(0.5f*p2, q2, 0.5f);
    const V l = x0 + x2;
    const V r = t - l;
    out[3] = r - x1;
    out[0] = x0;
    out[1] = x1;
    out[2] = x2;
