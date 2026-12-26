/* Generated from circuit C001820,
 * matrix-multiplication-partial-pairs-43-m3-n4-p4.txt by
 * tools/circuit_body.py: 43 products and 72 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[0] + y[4];
    const V w1 = y[0] + x[1];

    const V p2 = w0 * w1;

    const V w3 = x[0] + y[5];
    const V w4 = y[1] + x[1];

    const V p5 = w3 * w4;

    const V w6 = x[0] + y[6];
    const V w7 = y[2] + x[1];

    const V p8 = w6 * w7;

    const V w9 = x[0] + y[7];
    const V w10 = y[3] + x[1];

    const V p11 = w9 * w10;

    const V w12 = x[4] + y[4];
    const V w13 = y[0] + x[5];

    const V p14 = w12 * w13;

    const V w15 = x[4] + y[5];
    const V w16 = y[1] + x[5];

    const V p17 = w15 * w16;

    const V w18 = x[4] + y[6];
    const V w19 = y[2] + x[5];

    const V p20 = w18 * w19;

    const V w21 = x[4] + y[7];
    const V w22 = y[3] + x[5];

    const V p23 = w21 * w22;

    const V w24 = x[8] + y[4];
    const V w25 = y[0] + x[9];

    const V p26 = w24 * w25;

    const V w27 = x[8] + y[5];
    const V w28 = y[1] + x[9];

    const V p29 = w27 * w28;

    const V w30 = x[8] + y[6];
    const V w31 = y[2] + x[9];

    const V p32 = w30 * w31;

    const V w33 = x[8] + y[7];
    const V w34 = y[3] + x[9];

    const V p35 = w33 * w34;
    const V p36 = x[2] * y[8];
    const V p37 = x[3] * y[12];
    const V p38 = x[2] * y[9];
    const V p39 = x[3] * y[13];
    const V p40 = x[2] * y[10];
    const V p41 = x[3] * y[14];
    const V p42 = x[2] * y[11];
    const V p43 = x[3] * y[15];
    const V p44 = x[6] * y[8];
    const V p45 = x[7] * y[12];
    const V p46 = x[6] * y[9];
    const V p47 = x[7] * y[13];
    const V p48 = x[6] * y[10];
    const V p49 = x[7] * y[14];
    const V p50 = x[6] * y[11];
    const V p51 = x[7] * y[15];
    const V p52 = x[10] * y[8];
    const V p53 = x[11] * y[12];
    const V p54 = x[10] * y[9];
    const V p55 = x[11] * y[13];
    const V p56 = x[10] * y[10];
    const V p57 = x[11] * y[14];
    const V p58 = x[10] * y[11];
    const V p59 = x[11] * y[15];
    const V p60 = x[0] * x[1];
    const V p61 = y[0] * y[4];
    const V p62 = y[1] * y[5];
    const V p63 = y[2] * y[6];
    const V p64 = y[3] * y[7];
    const V p65 = x[4] * x[5];
    const V p66 = x[8] * x[9];

    out[0] = p2 + p36 + p37 - p60 - p61;
    out[1] = p5 + p38 + p39 - p60 - p62;
    out[2] = p8 + p40 + p41 - p60 - p63;
    out[3] = p11 + p42 + p43 - p60 - p64;
    out[4] = p14 + p44 + p45 - p61 - p65;
    out[5] = p17 + p46 + p47 - p62 - p65;
    out[6] = p20 + p48 + p49 - p63 - p65;
    out[7] = p23 + p50 + p51 - p64 - p65;
    out[8] = p26 + p52 + p53 - p61 - p66;
    out[9] = p29 + p54 + p55 - p62 - p66;
    out[10] = p32 + p56 + p57 - p63 - p66;
    out[11] = p35 + p58 + p59 - p64 - p66;
