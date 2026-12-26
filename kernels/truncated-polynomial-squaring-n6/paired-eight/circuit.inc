/* Generated from circuit C001381,
 * truncated-polynomial-squaring-paired-eight-n6.txt by
 * tools/circuit_body.py: 8 products and 29 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p0 = x[0] * x[0];
    const V p1 = x[0] * x[1];
    const V p2 = x[0] * x[5];

    const V s0 = x[1] + x[2];
    const V s1 = x[1] - x[2];
    const V s2 = x[3] + x[4];
    const V s3 = x[3] - x[4];
    const V s4 = OT_FMA(s1, s2, -2);
    const V s5 = OT_FMA(s0, s3, -2);

    const V hp = s0 * s4;
    const V hm = s1 * s5;

    const V s6 = 3*x[0] + x[2];
    const V s7 = 2*x[1];
    const V s8 = s6 + s7;
    const V s9 = s6 - s7;
    const V s10 = x[2] + x[4];
    const V s11 = 2*x[3];
    const V s12 = s8 + s10 + s11;
    const V s13 = s9 + s10 - s11;

    const V kp = s8 * s12;
    const V km = s9 * s13;

    const V s14 = x[0] + x[4];
    const V s15 = x[0] - x[2];

    const V p3 = s14 * s15;

    const V u = hp + hm;
    const V v = hm - hp;
    const V w = kp + km;
    const V o1 = 2*p1;
    const V o2 = OT_FMA(OT_RATIO(1, 12)*w + OT_RATIO(1, 6)*u - p0, p3, -0.5f);
    const V z = kp - km - v;
    out[3] = OT_FMA(OT_RATIO(1, 6)*z, o1, -2);
    const V w2 = p3 - p0;
    out[4] = OT_FMA(OT_FMA(o2, u, -0.5f), w2, 2);
    out[5] = OT_FMA(2*p2, v, 0.5f);
    out[0] = p0;
    out[1] = o1;
    out[2] = o2;
