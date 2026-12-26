/* Generated from circuit C002484,
 * dihedral-quandle-algebra-multiplication-paired-evaluations-4-n4.txt by
 * tools/circuit_body.py: 4 products and 12 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V be = y[0] + y[2];
    const V bo = y[1] + y[3];
    const V s = OT_FMA(0.5f*be, bo, 0.5f);
    const V d = be - s;
    const V u0 = x[0] + x[2];
    const V v0 = x[0] - x[2];

    const V p0 = u0 * s;
    const V q0 = v0 * d;

    out[0] = p0 + q0;
    out[2] = p0 - q0;
    const V u1 = x[3] + x[1];
    const V v1 = x[3] - x[1];

    const V p1 = u1 * s;
    const V q1 = v1 * d;

    out[1] = p1 + q1;
    out[3] = p1 - q1;
