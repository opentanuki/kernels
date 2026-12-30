/* Generated from circuit C012683, su3-lie-bracket-50-products.txt by
 * tools/circuit_body.py: 50 products and 44 linear gates, of which 7 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 3 negations.
 * Inputs x, y and output out. */
    const V p12 = x[0] * y[1];
    const V p21 = x[1] * y[0];

    const V d12 = p12 - p21;

    const V p13 = x[0] * y[2];
    const V p31 = x[2] * y[0];

    const V d13 = p13 - p31;

    const V p14 = x[0] * y[3];
    const V p41 = x[3] * y[0];

    const V d14 = p14 - p41;

    const V p15 = x[0] * y[4];
    const V p51 = x[4] * y[0];

    const V d15 = p15 - p51;

    const V p16 = x[0] * y[5];
    const V p61 = x[5] * y[0];

    const V d16 = p16 - p61;

    const V p17 = x[0] * y[6];
    const V p71 = x[6] * y[0];

    const V d17 = p17 - p71;

    const V p23 = x[1] * y[2];
    const V p32 = x[2] * y[1];

    const V d23 = p23 - p32;

    const V p24 = x[1] * y[3];
    const V p42 = x[3] * y[1];

    const V d24 = p24 - p42;

    const V p25 = x[1] * y[4];
    const V p52 = x[4] * y[1];

    const V d25 = p25 - p52;

    const V p26 = x[1] * y[5];
    const V p62 = x[5] * y[1];

    const V d26 = p26 - p62;

    const V p27 = x[1] * y[6];
    const V p72 = x[6] * y[1];

    const V d27 = p27 - p72;

    const V p34 = x[2] * y[3];
    const V p43 = x[3] * y[2];

    const V d34 = p34 - p43;

    const V p35 = x[2] * y[4];
    const V p53 = x[4] * y[2];

    const V d35 = p35 - p53;

    const V p36 = x[2] * y[5];
    const V p63 = x[5] * y[2];

    const V d36 = p36 - p63;

    const V p37 = x[2] * y[6];
    const V p73 = x[6] * y[2];

    const V d37 = p37 - p73;

    const V p45 = x[3] * y[4];
    const V p54 = x[4] * y[3];

    const V d45 = p45 - p54;

    const V p46 = x[3] * y[5];
    const V p64 = x[5] * y[3];

    const V d46 = p46 - p64;

    const V p47 = x[3] * y[6];
    const V p74 = x[6] * y[3];

    const V d47 = p47 - p74;

    const V p48 = x[3] * y[7];
    const V p84 = x[7] * y[3];

    const V d48 = p48 - p84;

    const V p56 = x[4] * y[5];
    const V p65 = x[5] * y[4];

    const V d56 = p56 - p65;

    const V p57 = x[4] * y[6];
    const V p75 = x[6] * y[4];

    const V d57 = p57 - p75;

    const V p58 = x[4] * y[7];
    const V p85 = x[7] * y[4];

    const V d58 = p58 - p85;

    const V p67 = x[5] * y[6];
    const V p76 = x[6] * y[5];

    const V d67 = p67 - p76;

    const V p68 = x[5] * y[7];
    const V p86 = x[7] * y[5];

    const V d68 = p68 - p86;

    const V p78 = x[6] * y[7];
    const V p87 = x[7] * y[6];

    const V d78 = p78 - p87;
    const V m1 = d47 - d56;
    out[0] = OT_FMA(d23, m1, 0.5f);
    const V m2 = d57 + d46;
    out[1] = OT_FMA(-d13, m2, 0.5f);
    const V m3 = d45 - d67;
    out[2] = OT_FMA(d12, m3, 0.5f);
    const V m4 = d35 + d26 + d17;

    const V r4 = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * d58;

    out[3] = OT_FMA(r4, m4, -0.5f);
    const V m5 = d34 + d16 - d27;

    const V r5 = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * d48;

    out[4] = OT_FMA(-r5, m5, 0.5f);
    const V m6 = d37 + d24 - d15;

    const V r6 = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * d78;

    out[5] = OT_FMA(r6, m6, 0.5f);
    const V m7 = d25 + d14 - d36;

    const V r7 = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * d68;

    out[6] = OT_FMA(-r7, m7, 0.5f);
    const V n8 = d67 + d45;

    out[7] = OT_CONSTANT(0.8660253882408142f, 0.8660254037844386) * n8;
