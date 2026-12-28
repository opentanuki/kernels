/* Generated from circuit C004964,
 * elementary-abelian-2-group-algebra-squaring-36-products-n4.txt by
 * tools/circuit_body.py: 36 products and 100 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V g1 = x[0] + x[4];
    const V g2 = x[1] + x[5];
    const V g3 = x[2] + x[6];
    const V g4 = x[3] + x[7];
    const V g5 = x[8] + x[12];
    const V g6 = x[9] + x[13];
    const V g7 = x[10] + x[14];
    const V g8 = x[11] + x[15];

    const V p1 = g1 * g5;
    const V p2 = g2 * g6;

    const V g9 = p1 + p2;

    const V p3 = g1 * g6;
    const V p4 = g2 * g5;

    const V g10 = p3 + p4;

    const V p5 = g4 * g8;
    const V p6 = g3 * g7;

    const V g11 = p5 + p6;

    const V p7 = g4 * g7;
    const V p8 = g3 * g8;

    const V g12 = p7 + p8;
    const V g13 = g1 + g4;
    const V g14 = g2 + g3;
    const V g15 = g5 + g8;
    const V g16 = g6 + g7;

    const V p9 = g13 * g15;
    const V p10 = g14 * g16;

    const V g17 = p9 + p10;

    const V p11 = g13 * g16;
    const V p12 = g14 * g15;

    const V g18 = p11 + p12;
    const V g19 = g9 + g11;
    const V g20 = g10 + g12;
    const V g21 = g17 - g19;
    const V g22 = g18 - g20;
    const V g23 = x[0] - x[4];
    const V g24 = x[1] - x[5];
    const V g25 = x[2] - x[6];
    const V g26 = x[3] - x[7];
    const V g27 = x[8] - x[12];
    const V g28 = x[9] - x[13];
    const V g29 = x[10] - x[14];
    const V g30 = x[11] - x[15];

    const V p13 = g23 * g27;
    const V p14 = g24 * g28;

    const V g31 = p13 + p14;

    const V p15 = g23 * g28;
    const V p16 = g24 * g27;

    const V g32 = p15 + p16;

    const V p17 = g26 * g30;
    const V p18 = g25 * g29;

    const V g33 = p17 + p18;

    const V p19 = g26 * g29;
    const V p20 = g25 * g30;

    const V g34 = p19 + p20;
    const V g35 = g23 + g26;
    const V g36 = g24 + g25;
    const V g37 = g27 + g30;
    const V g38 = g28 + g29;

    const V p21 = g35 * g37;
    const V p22 = g36 * g38;

    const V g39 = p21 + p22;

    const V p23 = g35 * g38;
    const V p24 = g36 * g37;

    const V g40 = p23 + p24;
    const V g41 = g31 + g33;
    const V g42 = g32 + g34;
    const V g43 = g39 - g41;
    const V g44 = g40 - g42;
    const V g45 = g13 + g15;
    const V g46 = x[0] + x[8];
    const V g47 = x[1] + x[9];
    const V g48 = x[2] + x[10];
    const V g49 = x[3] + x[11];
    const V g50 = x[4] + x[12];
    const V g51 = x[5] + x[13];
    const V g52 = x[6] + x[14];
    const V g53 = x[7] + x[15];
    const V g54 = g46 + g48;
    const V g55 = g47 + g49;
    const V g56 = g46 - g48;
    const V g57 = g47 - g49;
    const V g58 = g50 + g52;
    const V g59 = g51 + g53;
    const V g60 = g50 - g52;
    const V g61 = g51 - g53;

    const V p25 = g54 * g58;
    const V p26 = g55 * g59;

    const V g62 = p25 + p26;

    const V p27 = g54 * g59;
    const V p28 = g55 * g58;

    const V g63 = p27 + p28;

    const V p29 = g56 * g60;
    const V p30 = g57 * g61;

    const V g64 = p29 + p30;

    const V p31 = g56 * g61;
    const V p32 = g57 * g60;

    const V g65 = p31 + p32;
    const V g66 = g62 + g64;
    const V g67 = g63 + g65;
    const V g68 = g62 - g64;
    const V g69 = g63 - g65;
    const V g70 = g54 + g58;
    const V g71 = g55 + g59;
    const V g72 = g56 + g60;
    const V g73 = g57 + g61;

    const V p33 = g70 * g71;
    const V p34 = g72 * g73;

    const V g74 = g70 + g71;
    const V g75 = g74 - g45;

    const V p35 = g45 * g75;
    const V p36 = g74 * g74;

    const V g76 = p33 + p34;
    const V g77 = p33 - p34;
    const V g78 = OT_FMA(-g76, p35, 2);
    const V g79 = p36 - g78;
    const V g80 = OT_FMA(g79, p33, -2);
    const V g81 = g19 + g41;
    const V g82 = g20 + g42;
    const V g83 = g22 + g44;
    const V g84 = g21 + g43;
    const V g85 = g19 - g41;
    const V g86 = g20 - g42;
    const V g87 = g22 - g44;
    const V g88 = g21 - g43;
    const V g89 = g80 - g66;
    const V g90 = g76 - g67;
    const V g91 = g78 - g68;
    const V g92 = g77 - g69;
    out[0] = g89 - g81;
    out[1] = g90 - g82;
    out[2] = g91 - g83;
    out[3] = g92 - g84;
    out[4] = g66 - g85;
    out[5] = g67 - g86;
    out[6] = g68 - g87;
    out[7] = g69 - g88;
    out[8] = g81;
    out[9] = g82;
    out[10] = g83;
    out[11] = g84;
    out[12] = g85;
    out[13] = g86;
    out[14] = g87;
    out[15] = g88;
