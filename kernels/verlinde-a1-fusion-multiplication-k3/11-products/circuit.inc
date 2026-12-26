/* Generated from circuit C002862,
 * verlinde-a1-fusion-multiplication-11-products-k3.txt by
 * tools/circuit_body.py: 11 products and 16 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V a4 = x[0] + x[2];
    const V a5 = x[3] + x[1];
    const V b4 = y[0] + y[2];
    const V b5 = y[3] + y[1];

    const V pa = x[0] * y[0];
    const V pb = x[3] * y[3];

    const V ps = x[0] + x[3];
    const V pt = y[0] + y[3];

    const V pc = ps * pt;

    const V p0 = pa + pb;
    const V p1 = pc - p0;

    const V qa = x[2] * y[2];
    const V qb = x[1] * y[1];
    const V qc = x[1] * y[2];
    const V qd = x[2] * y[1];

    const V q0 = qa + qb;
    const V q1 = qc + qd;

    const V ra = a4 * b4;
    const V rb = a5 * b5;
    const V rc = a5 * b4;
    const V rd = a4 * b5;

    const V r0 = ra + rb;
    const V r1 = rc + rd;
    out[0] = p0 + q0;
    out[3] = p1 + q1;
    out[2] = r0 - p0;
    out[1] = r1 - p1;
