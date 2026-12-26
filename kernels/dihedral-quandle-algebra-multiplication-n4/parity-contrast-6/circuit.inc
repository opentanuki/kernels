/* Generated from circuit C002528,
 * dihedral-quandle-algebra-multiplication-parity-contrast-6-n4.txt by
 * tools/circuit_body.py: 6 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V be = y[0] + y[2];
    const V bo = y[1] + y[3];
    const V h = bo - be;
    const V u0 = x[0] + x[2];

    const V t0 = u0 * be;
    const V p0 = x[2] * h;
    const V q0 = x[0] * h;

    out[0] = t0 + p0;
    out[2] = t0 + q0;
    const V u1 = x[3] + x[1];

    const V t1 = u1 * be;
    const V p1 = x[1] * h;
    const V q1 = x[3] * h;

    out[1] = t1 + p1;
    out[3] = t1 + q1;
