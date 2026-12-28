/* Generated from circuit C004224,
 * dihedral-group-algebra-multiplication-8-products-n2-2.txt by
 * tools/circuit_body.py: 8 products and 16 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p0 = OT_FMA(0.5f*x[0], x[2], 0.5f);
    const V q0 = x[0] - p0;
    const V r0 = y[0] + y[2];
    const V t0 = y[0] - y[2];
    const V p1 = OT_FMA(0.5f*x[1], x[3], 0.5f);
    const V q1 = x[1] - p1;
    const V r1 = y[1] + y[3];
    const V t1 = y[1] - y[3];

    const V ma = p0 * r0;
    const V mb = p1 * r1;

    const V m0 = ma + mb;

    const V mc = p1 * r0;
    const V md = p0 * r1;

    const V m1 = mc + md;

    const V wa = q0 * t0;
    const V wb = q1 * t1;

    const V w0 = wa + wb;

    const V wc = q1 * t0;
    const V wd = q0 * t1;

    const V w1 = wc + wd;
    out[0] = m0 + w0;
    out[2] = m0 - w0;
    out[1] = m1 + w1;
    out[3] = m1 - w1;
