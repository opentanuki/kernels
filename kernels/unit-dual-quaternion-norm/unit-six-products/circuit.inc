/* Generated from circuit C000623, dual-quaternion-norm-unit-six-products.txt
 * by tools/circuit_body.py: 6 products and 19 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V x0 = x[0] - x[5];
    const V z0 = x[0] + x[5];
    const V y0 = x[4] + x[1];
    const V w0 = x[4] - x[1];
    const V s0 = x0 + y0;
    const V t0 = z0 + w0;
    const V x1 = x[2] - x[7];
    const V z1 = x[2] + x[7];
    const V y1 = x[6] + x[3];
    const V w1 = x[6] - x[3];
    const V s1 = x1 + y1;
    const V t1 = z1 + w1;

    const V p0 = x0 * z0;
    const V q0 = y0 * w0;
    const V r0 = s0 * t0;
    const V p1 = x1 * z1;
    const V q1 = y1 * w1;
    const V r1 = s1 * t1;

    const V p = p0 + p1;
    const V q = q0 + q1;
    const V r = r0 + r1;
    out[0] = OT_FMA(OT_FMA(OT_SPLAT(0.5f), p, 0.5f), q, -0.5f);
    out[1] = r - p - q;
