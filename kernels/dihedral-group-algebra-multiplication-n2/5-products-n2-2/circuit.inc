/* Generated from circuit C005590,
 * dihedral-group-algebra-multiplication-5-products-n2-2.txt by
 * tools/circuit_body.py: 5 products and 19 linear gates, of which 6 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 4 negations.
 * Inputs x, y and output out. */
    const V ap = x[0] + x[2];
    const V aq = x[1] + x[3];
    const V at = ap - aq;
    const V ar = OT_FMA(x[0], at, -0.5f);
    const V au = ar - x[1];
    const V av = ar - x[3];
    const V bp = y[0] + y[2];
    const V bq = y[1] + y[3];
    const V bt = bp - bq;
    const V br = OT_FMA(y[0], bt, -0.5f);
    const V bu = br - y[1];
    const V bv = br - y[3];

    const V P = ap * bp;
    const V Q = aq * bq;
    const V J = at * bt;
    const V K = au * bu;
    const V L = av * bv;

    const V S = P + Q;
    const V R = K + L;
    const V o2 = OT_FMA(-R, S, 0.5f);
    out[0] = S - o2;
    const V D = OT_FMA(-o2, J, 0.5f);
    out[1] = OT_FMA(-D, L, 2);
    out[3] = OT_FMA(-D, K, 2);
    out[2] = o2;
