/* Generated from circuit C002520,
 * dihedral-quandle-algebra-multiplication-mixed-evaluations-5-n4.txt by
 * tools/circuit_body.py: 5 products and 11 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V be = y[0] + y[2];
    const V bo = y[1] + y[3];
    const V g = be + bo;
    const V d = be - bo;
    const V u0 = x[0] + x[2];
    const V v0 = x[0] - x[2];

    const V p0 = u0 * g;
    const V q0 = v0 * d;

    const V o0 = OT_FMA(0.5f*p0, q0, 0.5f);
    out[2] = p0 - o0;
    const V u1 = x[3] - x[1];

    const V p1 = u1 * be;
    const V q1 = u1 * bo;
    const V t1 = x[1] * g;

    out[1] = p1 + t1;
    out[3] = q1 + t1;
    out[0] = o0;
