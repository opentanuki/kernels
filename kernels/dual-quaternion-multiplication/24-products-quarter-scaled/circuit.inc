/* Generated from circuit C000139,
 * dual-quaternion-multiplication-24-products-quarter-scaled.txt by
 * tools/circuit_body.py: 24 products and 64 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 16 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V hpt0 = x[0] + x[1];
    const V hpt1 = x[0] - x[1];
    const V hpt2 = x[2] + x[3];
    const V hpt3 = x[2] - x[3];
    const V hp0 = hpt0 + hpt2;
    const V hp1 = hpt1 + hpt3;
    const V hp2 = hpt0 - hpt2;
    const V hp3 = hpt1 - hpt3;
    const V hqt0 = x[4] + x[5];
    const V hqt1 = x[4] - x[5];
    const V hqt2 = x[6] + x[7];
    const V hqt3 = x[6] - x[7];
    const V hq0 = hqt0 + hqt2;
    const V hq1 = hqt1 + hqt3;
    const V hq2 = hqt0 - hqt2;
    const V hq3 = hqt1 - hqt3;
    const V hrt0 = y[0] + y[1];
    const V hrt1 = y[0] - y[1];
    const V hrt2 = y[2] + y[3];
    const V hrt3 = y[2] - y[3];
    const V hr0 = hrt0 + hrt2;
    const V hr1 = hrt1 + hrt3;
    const V hr2 = hrt0 - hrt2;
    const V hr3 = hrt1 - hrt3;
    const V hst0 = y[4] + y[5];
    const V hst1 = y[4] - y[5];
    const V hst2 = y[6] + y[7];
    const V hst3 = y[6] - y[7];
    const V hs0 = hst0 + hst2;
    const V hs1 = hst1 + hst3;
    const V hs2 = hst0 - hst2;
    const V hs3 = hst1 - hst3;
    const V d0 = 2*y[0];
    const V w0 = 0.25f*hr0;
    const V d1 = 2*y[1];
    const V w1 = 0.25f*hr1;
    const V d2 = 2*y[2];
    const V w2 = 0.25f*hr2;
    const V d3 = 2*y[3];
    const V w3 = 0.25f*hr3;
    const V d4 = 2*y[4];
    const V w4 = 0.25f*hs0;
    const V d5 = 2*y[5];
    const V w5 = 0.25f*hs1;
    const V d6 = 2*y[6];
    const V w6 = 0.25f*hs2;
    const V d7 = 2*y[7];
    const V w7 = 0.25f*hs3;

    const V pr0 = hp0 * w0;
    const V kpr0 = x[0] * d0;
    const V ps0 = hp0 * w4;
    const V kps0 = x[0] * d4;
    const V qr0 = hq0 * w0;
    const V kqr0 = x[4] * d0;

    const V dual0 = ps0 + qr0;
    const V kdual0 = kps0 + kqr0;

    const V pr1 = hp1 * w1;
    const V kpr1 = x[3] * d2;
    const V ps1 = hp1 * w5;
    const V kps1 = x[3] * d6;
    const V qr1 = hq1 * w1;
    const V kqr1 = x[7] * d2;

    const V dual1 = ps1 + qr1;
    const V kdual1 = kps1 + kqr1;

    const V pr2 = hp2 * w2;
    const V kpr2 = x[1] * d3;
    const V ps2 = hp2 * w6;
    const V kps2 = x[1] * d7;
    const V qr2 = hq2 * w2;
    const V kqr2 = x[5] * d3;

    const V dual2 = ps2 + qr2;
    const V kdual2 = kps2 + kqr2;

    const V pr3 = hp3 * w3;
    const V kpr3 = x[2] * d1;
    const V ps3 = hp3 * w7;
    const V kps3 = x[2] * d5;
    const V qr3 = hq3 * w3;
    const V kqr3 = x[6] * d1;

    const V dual3 = ps3 + qr3;
    const V kdual3 = kps3 + kqr3;
    const V oprt0 = pr0 + pr1;
    const V oprt1 = pr0 - pr1;
    const V oprt2 = pr2 + pr3;
    const V oprt3 = pr2 - pr3;
    const V opr0 = oprt0 + oprt2;
    const V opr1 = oprt1 + oprt3;
    const V opr2 = oprt0 - oprt2;
    const V opr3 = oprt1 - oprt3;
    out[0] = kpr0 - opr0;
    out[1] = opr1 - kpr1;
    out[2] = opr2 - kpr2;
    out[3] = opr3 - kpr3;
    const V odualt0 = dual0 + dual1;
    const V odualt1 = dual0 - dual1;
    const V odualt2 = dual2 + dual3;
    const V odualt3 = dual2 - dual3;
    const V odual0 = odualt0 + odualt2;
    const V odual1 = odualt1 + odualt3;
    const V odual2 = odualt0 - odualt2;
    const V odual3 = odualt1 - odualt3;
    out[4] = kdual0 - odual0;
    out[5] = odual1 - kdual1;
    out[6] = odual2 - kdual2;
    out[7] = odual3 - kdual3;
