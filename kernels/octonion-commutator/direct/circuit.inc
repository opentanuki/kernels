/* Generated from circuit C000119, octonion-commutator-direct.txt by
 * tools/circuit_body.py: 42 products and 36 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 4 negations.
 * Inputs x, y and output out. */
    const V m23 = x[2] * y[3];
    const V m32 = x[3] * y[2];
    const V m45 = x[4] * y[5];
    const V m54 = x[5] * y[4];
    const V m67 = x[6] * y[7];
    const V m76 = x[7] * y[6];

    const V s1 = m23 - m32 + m45;
    const V t1 = -m54 - m67 + m76;
    const V u1 = s1 + t1;
    out[1] = 2*u1;

    const V m13 = x[1] * y[3];
    const V m31 = x[3] * y[1];
    const V m46 = x[4] * y[6];
    const V m57 = x[5] * y[7];
    const V m64 = x[6] * y[4];
    const V m75 = x[7] * y[5];

    const V s2 = m31 - m13 + m46;
    const V t2 = m57 - m64 - m75;
    const V u2 = s2 + t2;
    out[2] = 2*u2;

    const V m12 = x[1] * y[2];
    const V m21 = x[2] * y[1];
    const V m47 = x[4] * y[7];
    const V m56 = x[5] * y[6];
    const V m65 = x[6] * y[5];
    const V m74 = x[7] * y[4];

    const V s3 = m12 - m21 + m47;
    const V t3 = m65 - m56 - m74;
    const V u3 = s3 + t3;
    out[3] = 2*u3;

    const V m15 = x[1] * y[5];
    const V m26 = x[2] * y[6];
    const V m37 = x[3] * y[7];
    const V m51 = x[5] * y[1];
    const V m62 = x[6] * y[2];
    const V m73 = x[7] * y[3];

    const V s4 = -m15 - m26 - m37;
    const V t4 = m51 + m62 + m73;
    const V u4 = s4 + t4;
    out[4] = 2*u4;

    const V m14 = x[1] * y[4];
    const V m27 = x[2] * y[7];
    const V m36 = x[3] * y[6];
    const V m41 = x[4] * y[1];
    const V m63 = x[6] * y[3];
    const V m72 = x[7] * y[2];

    const V s5 = m14 - m27 + m36;
    const V t5 = -m41 - m63 + m72;
    const V u5 = s5 + t5;
    out[5] = 2*u5;

    const V m17 = x[1] * y[7];
    const V m24 = x[2] * y[4];
    const V m35 = x[3] * y[5];
    const V m42 = x[4] * y[2];
    const V m53 = x[5] * y[3];
    const V m71 = x[7] * y[1];

    const V s6 = m17 + m24 - m35;
    const V t6 = m53 - m42 - m71;
    const V u6 = s6 + t6;
    out[6] = 2*u6;

    const V m16 = x[1] * y[6];
    const V m25 = x[2] * y[5];
    const V m34 = x[3] * y[4];
    const V m43 = x[4] * y[3];
    const V m52 = x[5] * y[2];
    const V m61 = x[6] * y[1];

    const V s7 = m25 - m16 + m34;
    const V t7 = -m43 - m52 + m61;
    const V u7 = s7 + t7;
    out[7] = 2*u7;
    out[0] = m23 - m23;
