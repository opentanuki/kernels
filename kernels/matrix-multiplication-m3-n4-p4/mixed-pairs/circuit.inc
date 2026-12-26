/* Generated from circuit C001800,
 * matrix-multiplication-mixed-pairs-m3-n4-p4.txt by tools/circuit_body.py:
 * 37 products and 110 linear gates, of which 6 are weighted gates OT_FMA(v,
 * u, w), with 6 separate scalings and 0 negations. Inputs x, y and output
 * out. */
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

    const V w36 = x[2] + y[12];
    const V w37 = y[8] + x[3];

    const V p38 = w36 * w37;

    const V w39 = x[2] + y[13];
    const V w40 = y[9] + x[3];

    const V p41 = w39 * w40;

    const V w42 = x[2] + y[14];
    const V w43 = y[10] + x[3];

    const V p44 = w42 * w43;

    const V w45 = x[2] + y[15];
    const V w46 = y[11] + x[3];

    const V p47 = w45 * w46;

    const V w48 = x[6] + y[12];
    const V w49 = y[8] + x[7];

    const V p50 = w48 * w49;

    const V w51 = x[6] + y[13];
    const V w52 = y[9] + x[7];

    const V p53 = w51 * w52;

    const V w54 = x[6] + y[14];
    const V w55 = y[10] + x[7];

    const V p56 = w54 * w55;

    const V w57 = x[6] + y[15];
    const V w58 = y[11] + x[7];

    const V p59 = w57 * w58;

    const V w60 = x[10] + y[12];
    const V w61 = y[8] + x[11];

    const V p62 = w60 * w61;

    const V w63 = x[10] + y[13];
    const V w64 = y[9] + x[11];

    const V p65 = w63 * w64;

    const V w66 = x[10] + y[14];
    const V w67 = y[10] + x[11];

    const V p68 = w66 * w67;

    const V w69 = x[10] + y[15];
    const V w70 = y[11] + x[11];

    const V p71 = w69 * w70;
    const V p72 = x[2] * x[3];
    const V p73 = x[6] * x[7];
    const V p74 = x[10] * x[11];
    const V p75 = y[8] * y[12];
    const V p76 = y[9] * y[13];
    const V p77 = y[10] * y[14];
    const V p78 = y[11] * y[15];

    const V w79 = x[0] - y[4];
    const V w80 = y[0] - x[1];

    const V p81 = w79 * w80;

    const V w82 = OT_FMA(0.5f*p2, p81, -0.5f);
    const V w83 = x[0] - y[5];
    const V w84 = y[1] - x[1];

    const V p85 = w83 * w84;

    const V w86 = OT_FMA(0.5f*p5, p85, -0.5f);
    const V w87 = x[0] - y[6];
    const V w88 = y[2] - x[1];

    const V p89 = w87 * w88;

    const V w90 = OT_FMA(0.5f*p8, p89, -0.5f);
    const V w91 = x[0] - y[7];
    const V w92 = y[3] - x[1];

    const V p93 = w91 * w92;

    const V w94 = OT_FMA(0.5f*p11, p93, -0.5f);
    const V w95 = x[4] - y[4];
    const V w96 = y[0] - x[5];

    const V p97 = w95 * w96;

    const V w98 = OT_FMA(0.5f*p14, p97, -0.5f);
    const V w99 = x[8] - y[4];
    const V w100 = y[0] - x[9];

    const V p101 = w99 * w100;

    const V w102 = OT_FMA(0.5f*p26, p101, -0.5f);
    const V w103 = p73 + w98 - w82;
    const V w104 = p74 + w102 - w82;
    const V w105 = p75 + w82;
    const V w106 = p76 + w86;
    const V w107 = p77 + w90;
    const V w108 = p78 + w94;
    out[0] = p2 + p38 - p72 - w105;
    out[1] = p5 + p41 - p72 - w106;
    out[2] = p8 + p44 - p72 - w107;
    out[3] = p11 + p47 - p72 - w108;
    out[4] = p14 + p50 - w103 - w105;
    out[5] = p17 + p53 - w103 - w106;
    out[6] = p20 + p56 - w103 - w107;
    out[7] = p23 + p59 - w103 - w108;
    out[8] = p26 + p62 - w104 - w105;
    out[9] = p29 + p65 - w104 - w106;
    out[10] = p32 + p68 - w104 - w107;
    out[11] = p35 + p71 - w104 - w108;
