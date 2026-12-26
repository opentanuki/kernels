/* Generated from circuit C002506,
 * dihedral-quandle-algebra-multiplication-one-difference-7-n4.txt by
 * tools/circuit_body.py: 7 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V be = y[0] + y[2];
    const V bo = y[1] + y[3];
    const V g = be + bo;
    const V u0 = x[0] - x[2];

    const V p0 = u0 * be;
    const V q0 = u0 * bo;
    const V t0 = x[2] * g;

    out[0] = p0 + t0;
    out[2] = q0 + t0;

    const V p1 = x[3] * be;
    const V q1 = x[1] * bo;
    const V t1 = x[3] * bo;
    const V u1 = x[1] * be;

    out[1] = p1 + q1;
    out[3] = t1 + u1;
