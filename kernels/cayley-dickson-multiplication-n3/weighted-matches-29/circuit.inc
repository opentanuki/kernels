/* Generated from circuit C006184,
 * cayley-dickson-multiplication-weighted-matches-29-n3.txt by
 * tools/circuit_body.py: 29 products and 85 linear gates, of which 12 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V g0 = x[2] + x[3];
    const V g1 = x[2] - x[3];
    const V g2 = x[1] - x[3];
    const V g3 = x[0] + x[2];
    const V g4 = x[0] + x[1];
    const V g5 = x[0] - x[1];
    const V g6 = g4 - g0;
    const V g7 = g1 + g5;
    const V g8 = x[6] - x[7];
    const V g9 = x[5] + x[6];
    const V g10 = x[5] - x[6];
    const V g11 = x[4] + x[7];
    const V g12 = x[4] - x[7];
    const V g13 = x[4] + x[5];
    const V g14 = g10 + g12;
    const V g15 = g11 - g9;
    const V g16 = y[2] + y[3];
    const V g17 = y[2] - y[3];
    const V g18 = y[1] - y[3];
    const V g19 = y[0] - y[2];
    const V g20 = y[0] + y[1];
    const V g21 = y[0] - y[1];
    const V g22 = g20 - g17;
    const V g23 = g16 + g21;
    const V g24 = y[6] - y[7];
    const V g25 = y[5] + y[6];
    const V g26 = y[5] - y[6];
    const V g27 = y[4] + y[7];
    const V g28 = y[4] - y[7];
    const V g29 = y[4] + y[5];
    const V g30 = g25 + g27;
    const V g31 = g26 + g28;
    const V g32 = g28 - g26;
    const V g33 = g27 - g25;

    const V p0 = x[3] * g16;
    const V p1 = g7 * g23;
    const V p2 = g6 * g22;
    const V p3 = x[0] * g20;
    const V p4 = g0 * y[3];
    const V p5 = g5 * y[0];
    const V p6 = g7 * g28;
    const V p7 = g6 * g25;
    const V p8 = x[1] * g32;
    const V p9 = g4 * y[5];
    const V p10 = g1 * y[7];
    const V p11 = x[2] * g30;
    const V p12 = g11 * g23;
    const V p13 = g10 * g22;
    const V p14 = g15 * y[2];
    const V p15 = x[5] * g17;
    const V p16 = x[7] * g21;
    const V p17 = g14 * y[1];
    const V p18 = g12 * g33;
    const V p19 = g9 * g31;
    const V p20 = g15 * g26;
    const V p21 = g14 * g27;
    const V p22 = x[6] * y[7];
    const V p23 = x[4] * y[5];

    const V g34 = g2 + g8;
    const V g35 = g19 - g24;

    const V p24 = g34 * g35;

    const V g36 = g2 - g8;
    const V g37 = g19 + g24;

    const V p25 = g36 * g37;
    const V p26 = g3 * g18;
    const V p27 = g13 * g29;

    const V g38 = g13 + g3;
    const V g39 = g18 + g29;

    const V p28 = g38 * g39;

    const V g40 = OT_FMA(p5, p20, 0.5f);
    const V g41 = OT_FMA(-p4, p21, 0.5f);
    const V g42 = OT_FMA(-p0, p19, 0.5f);
    const V g43 = OT_FMA(g40, p1, -0.5f);
    const V g44 = g42 + g43;
    const V g45 = OT_FMA(p3, p18, -0.5f);
    const V g46 = OT_FMA(g41, p2, -0.5f);
    const V g47 = g45 + g46;
    const V g48 = OT_FMA(0.5f*p24, p25, 0.5f);
    const V g49 = p26 + p27;
    const V g50 = OT_FMA(p0, p22, 2);
    const V g51 = OT_FMA(g50, p19, 0.5f);
    const V g52 = g41 + g51;
    const V g53 = OT_FMA(p3, p23, 2);
    const V g54 = OT_FMA(g53, p18, 0.5f);
    const V g55 = g54 - g40;
    const V g56 = g49 + g48;
    const V g57 = g52 + g55;
    out[3] = g57 - g56;
    out[2] = g47 - g44;
    out[1] = g55 - g52;
    const V g61 = g48 - g49;
    const V g62 = g61 + g44;
    out[0] = g47 + g62;
    const V g64 = p10 - p16;
    const V g65 = p15 + p9;
    const V g66 = g64 - p11;
    const V g67 = g65 + p14;
    const V g68 = p26 + p27;
    const V g69 = p28 - g68;
    const V g70 = OT_FMA(0.5f*p24, p25, -0.5f);
    const V g71 = g65 + p8;
    const V g72 = g64 + p17;
    const V g73 = g69 - p6;
    const V g74 = g71 + g72;
    out[7] = g73 - g74;
    const V g76 = p7 + g70;
    const V g77 = g66 + g67;
    out[6] = g76 - g77;
    const V g79 = p13 + g70;
    const V g80 = g71 - g72;
    out[5] = g79 + g80;
    const V g82 = p12 + g66;
    const V g83 = g69 - g67;
    out[4] = g82 + g83;
