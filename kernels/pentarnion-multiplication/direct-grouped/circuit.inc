/* Generated from circuit C000032,
 * pentarnion-multiplication-direct-grouped.txt by tools/circuit_body.py: 25
 * products and 26 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w). Inputs a, b and output c. */
    const V p12 = a[1] * b[2];
    const V p21 = a[2] * b[1];

    const V ij = p12 - p21;

    const V p13 = a[1] * b[3];
    const V p31 = a[3] * b[1];

    const V ik = p13 - p31;

    const V p14 = a[1] * b[4];
    const V p41 = a[4] * b[1];

    const V il = p14 - p41;

    const V p23 = a[2] * b[3];
    const V p32 = a[3] * b[2];

    const V jk = p23 - p32;

    const V p24 = a[2] * b[4];
    const V p42 = a[4] * b[2];

    const V jl = p24 - p42;

    const V p34 = a[3] * b[4];
    const V p43 = a[4] * b[3];

    const V kl = p34 - p43;

    const V p00 = a[0] * b[0];
    const V p11 = a[1] * b[1];
    const V p22 = a[2] * b[2];
    const V p33 = a[3] * b[3];
    const V p44 = a[4] * b[4];

    const V u = p11 + p22;
    const V v = p33 + p44;
    const V s = u + v;
    c[0] = OT_FMA(p00, s, -2);

    const V p01 = a[0] * b[1];
    const V p10 = a[1] * b[0];

    c[1] = p01 + p10 + jk - jl - kl;

    const V p02 = a[0] * b[2];
    const V p20 = a[2] * b[0];

    c[2] = p02 + p20 - ik - il - kl;

    const V p03 = a[0] * b[3];
    const V p30 = a[3] * b[0];

    c[3] = p03 + p30 + ij - il - jl;

    const V p04 = a[0] * b[4];
    const V p40 = a[4] * b[0];

    c[4] = p04 + p40 + ij - ik + jk;
