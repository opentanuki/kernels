/* Generated from circuit C000106, bicomplex-inverse-11-products.txt by
 * tools/circuit_body.py: 11 products and 10 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 2 separate scalings and 1
 * negation. Inputs x and output out. */
    const V p = x[0] + x[3];

    const V p2 = p * p;

    const V r = x[1] - x[2];

    const V r2 = r * r;

    const V q = x[0] - x[3];

    const V q2 = q * q;

    const V s = x[1] + x[2];

    const V s2 = s * s;

    const V A = OT_FMA(2*p2, r2, 2);
    const V B = OT_FMA(2*q2, s2, 2);

    const V AB = A * B;
    const V inv = 1 / AB;
    const V iA = B * inv;
    const V iB = A * inv;
    const V pn = p * iA;
    const V qn = q * iB;
    const V rn = r * iA;
    const V sn = s * iB;

    out[0] = pn + qn;
    const V h = rn + sn;
    out[1] = -h;
    out[2] = rn - sn;
    out[3] = pn - qn;
