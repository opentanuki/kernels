/* Generated from circuit C006523, octonion-multiplication-29-products-2.txt
 * by tools/circuit_body.py: 29 products and 87 linear gates, of which 8 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V g0 = x[2] + x[3];
    const V g1 = x[2] - x[3];
    const V g2 = x[1] - x[2];
    const V g3 = x[0] + x[3];
    const V g4 = x[0] + x[1];
    const V g5 = x[0] - x[1];
    const V g6 = g0 + g4;
    const V g7 = g1 + g5;
    const V g8 = x[6] - x[7];
    const V g9 = x[5] + x[6];
    const V g10 = x[5] - x[6];
    const V g11 = x[4] + x[7];
    const V g12 = x[4] - x[7];
    const V g13 = x[4] - x[5];
    const V g14 = g10 + g11;
    const V g15 = g12 - g9;
    const V g16 = y[2] - y[3];
    const V g17 = y[1] - y[3];
    const V g18 = y[1] - y[2];
    const V g19 = y[0] + y[3];
    const V g20 = y[0] + y[2];
    const V g21 = y[0] + y[1];
    const V g22 = y[2] + y[3];
    const V g23 = g21 + g22;
    const V g24 = g21 - g22;
    const V g25 = OT_FMA(g24, g17, -2);
    const V g26 = y[6] - y[7];
    const V g27 = y[5] - y[7];
    const V g28 = y[5] - y[6];
    const V g29 = y[4] + y[7];
    const V g30 = y[4] + y[6];
    const V g31 = y[4] + y[5];
    const V g32 = y[6] + y[7];
    const V g33 = g31 + g32;
    const V g34 = g31 - g32;
    const V g35 = OT_FMA(g34, g27, -2);

    const V p0 = g2 * g16;
    const V p1 = g3 * g21;
    const V p2 = x[3] * g23;
    const V p3 = x[1] * g25;
    const V p4 = g5 * y[0];
    const V p5 = g0 * y[3];
    const V p6 = g4 * g28;
    const V p7 = g1 * g29;
    const V p8 = g2 * y[5];
    const V p9 = x[2] * g33;
    const V p10 = x[0] * g34;
    const V p11 = g3 * y[4];
    const V p12 = g13 * g19;
    const V p13 = g11 * y[0];
    const V p14 = g9 * y[1];
    const V p15 = g8 * g18;
    const V p16 = x[5] * g23;
    const V p17 = x[7] * g24;
    const V p18 = x[6] * g33;
    const V p19 = x[4] * g35;
    const V p20 = g12 * g26;
    const V p21 = g10 * g31;
    const V p22 = g13 * y[4];
    const V p23 = g8 * y[7];

    const V g36 = g7 - g14;
    const V g37 = g20 + g27;

    const V p24 = g36 * g37;

    const V g38 = g14 + g7;
    const V g39 = g20 - g27;

    const V p25 = g38 * g39;
    const V p26 = g6 * g17;
    const V p27 = g15 * g30;

    const V g40 = g6 - g15;
    const V g41 = g17 + g30;

    const V p28 = g40 * g41;

    const V g42 = p22 + p5;
    const V g43 = p23 - g42;
    const V g44 = p4 - p21;
    const V g45 = p0 + g43;
    const V g46 = p3 - p18;
    const V g47 = p1 - p20;
    const V g48 = g47 - p4;
    const V g49 = g48 - g43;
    const V g50 = OT_FMA(p27, g42, -2);
    const V g51 = g50 - p26;
    const V g52 = g49 + g51;
    out[3] = g52 - g46;
    const V g54 = OT_FMA(p2, p22, 2);
    const V g55 = g54 - g44;
    const V g56 = OT_FMA(0.5f*p24, p25, 0.5f);
    const V g57 = g45 - p19;
    const V g58 = g55 + g56;
    out[2] = g57 + g58;
    const V g60 = p2 + p19;
    out[1] = g49 - g60;
    const V g62 = g44 + g45;
    out[0] = g46 + g62;
    const V g64 = p11 + p14;
    const V g65 = p13 + g64;
    const V g66 = p8 + p17;
    const V g67 = g65 - p9;
    const V g68 = g67 - g66;
    const V g69 = p6 - p12;
    const V g70 = p8 + p16;
    const V g71 = g65 - p10;
    const V g72 = g69 - g70;
    out[7] = g71 + g72;
    const V g74 = p15 + p7;
    const V g75 = OT_FMA(g74, p14, -2);
    const V g76 = g70 + g75;
    const V g77 = OT_FMA(0.5f*p24, p25, -0.5f);
    const V g78 = g71 + g76;
    out[6] = g77 + g78;
    const V g80 = g69 + p27;
    const V g81 = OT_FMA(p26, g64, 2);
    const V g82 = g80 + p28;
    const V g83 = g82 - g81;
    out[5] = g68 + g83;
    const V g85 = p7 - p15;
    out[4] = g85 + g68;
