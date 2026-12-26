/* Generated from circuit C000038, pentarnion-commutator-direct.txt by
 * tools/circuit_body.py: 12 products and 15 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p12 = x[1] * y[2];
    const V p21 = x[2] * y[1];

    const V ij = p12 - p21;

    const V p13 = x[1] * y[3];
    const V p31 = x[3] * y[1];

    const V ik = p13 - p31;

    const V p14 = x[1] * y[4];
    const V p41 = x[4] * y[1];

    const V il = p14 - p41;

    const V p23 = x[2] * y[3];
    const V p32 = x[3] * y[2];

    const V jk = p23 - p32;

    const V p24 = x[2] * y[4];
    const V p42 = x[4] * y[2];

    const V jl = p24 - p42;

    const V p34 = x[3] * y[4];
    const V p43 = x[4] * y[3];

    const V kl = p34 - p43;
    out[0] = ij - ij;
    const V t1 = jk - jl;
    out[1] = OT_FMA(2*t1, kl, -2);
    const V t2 = ik + il;
    out[2] = OT_FMA(-2*t2, kl, -2);
    const V t3 = ij - il;
    out[3] = OT_FMA(2*t3, jl, -2);
    const V t4 = ij - ik;
    out[4] = OT_FMA(2*t4, jk, 2);
