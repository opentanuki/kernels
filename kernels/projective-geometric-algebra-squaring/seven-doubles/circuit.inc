/* Generated from circuit C000874,
 * projective-geometric-algebra-squaring-seven-doubles.txt by
 * tools/circuit_body.py: 49 products and 44 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V t0 = 2*x[0];
    const V t1 = 2*x[2];
    const V t2 = 2*x[4];
    const V t3 = 2*x[6];
    const V t4 = 2*x[8];
    const V t5 = 2*x[10];
    const V t6 = 2*x[12];
    const V t7 = x[0] + x[14];
    const V t8 = x[0] - x[14];

    const V p1 = t7 * t8;
    const V p2 = t0 * x[14];

    const V t11 = x[2] + x[12];
    const V t12 = x[2] - x[12];

    const V p3 = t11 * t12;
    const V p4 = t1 * x[12];
    const V p5 = t0 * t11;
    const V p6 = t7 * t6;
    const V p7 = t8 * t1;

    const V t18 = x[4] - x[10];
    const V t19 = x[4] + x[10];

    const V p8 = t18 * t19;
    const V p9 = t2 * x[10];
    const V p10 = t0 * t18;
    const V p11 = t7 * t5;
    const V p12 = t8 * t2;

    const V t25 = x[8] + x[6];
    const V t26 = x[8] - x[6];

    const V p13 = t25 * t26;
    const V p14 = t4 * x[6];
    const V p15 = t0 * t25;
    const V p16 = t7 * t3;
    const V p17 = t8 * t4;
    const V p18 = t0 * x[1];
    const V p19 = t0 * x[3];
    const V p20 = t0 * x[5];
    const V p21 = t0 * x[7];
    const V p22 = t0 * x[9];
    const V p23 = t0 * x[11];
    const V p24 = t0 * x[13];
    const V p25 = t0 * x[15];
    const V p26 = t1 * x[5];
    const V p27 = t1 * x[7];
    const V p28 = t1 * x[9];
    const V p29 = t1 * x[11];
    const V p30 = t2 * x[3];
    const V p31 = t2 * x[7];
    const V p32 = t2 * x[9];
    const V p33 = t2 * x[13];
    const V p34 = t3 * x[1];
    const V p35 = t3 * x[7];
    const V p36 = t3 * x[9];
    const V p37 = t3 * x[15];
    const V p38 = t4 * x[3];
    const V p39 = t4 * x[5];
    const V p40 = t4 * x[11];
    const V p41 = t4 * x[13];
    const V p42 = t5 * x[1];
    const V p43 = t5 * x[5];
    const V p44 = t5 * x[11];
    const V p45 = t5 * x[15];
    const V p46 = t6 * x[1];
    const V p47 = t6 * x[3];
    const V p48 = t6 * x[13];
    const V p49 = t6 * x[15];

    out[0] = p1 + p3 + p8 + p13;
    out[1] = p18 - p35 - p44 - p48;
    out[2] = p5 - p6;
    out[3] = p19 + p31 + p40 - p49;
    out[4] = p10 + p11;
    out[5] = p20 - p27 + p41 + p45;
    out[6] = p15 - p17;
    out[7] = p21 - p26 + p30 + p34;
    out[8] = p15 - p16;
    out[9] = p22 - p29 - p33 - p37;
    out[10] = p12 - p10;
    out[11] = p23 - p28 + p38 + p42;
    out[12] = p5 - p7;
    out[13] = p24 - p32 + p39 + p46;
    out[14] = p2 + p4 - p9 + p14;
    out[15] = p25 + p36 - p43 + p47;
