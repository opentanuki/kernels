/* Generated from circuit C002437,
 * dihedral-quandle-algebra-multiplication-parity-blocks-8-n4.txt by
 * tools/circuit_body.py: 8 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V be = y[0] + y[2];
    const V bo = y[1] + y[3];

    const V p0 = x[0] * be;
    const V q0 = x[2] * bo;
    const V t0 = x[0] * bo;
    const V u0 = x[2] * be;

    out[0] = p0 + q0;
    out[2] = t0 + u0;

    const V p1 = x[3] * be;
    const V q1 = x[1] * bo;
    const V t1 = x[3] * bo;
    const V u1 = x[1] * be;

    out[1] = p1 + q1;
    out[3] = t1 + u1;
