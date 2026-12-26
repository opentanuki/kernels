/* Generated from circuit C002260,
 * degenerate-clifford-product-54-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 54 products and 205 linear gates, of which 59 are
 * weighted gates OT_FMA(v, u, w), with 18 separate scalings and 9 negations.
 * Inputs x, y and output out. */
    const V o0 = x[0] * y[0];

    const V mx3 = x[1] - x[2];
    const V my3 = y[1] - y[2];
    const V mx5 = x[1] - x[4];
    const V my5 = y[1] - y[4];
    const V mx9 = x[1] - x[8];
    const V my9 = y[1] - y[8];
    const V mx6 = x[2] - x[4];
    const V mx10 = x[2] - x[8];
    const V mx12 = x[4] - x[8];
    const V ah1 = x[6] + x[12] - x[10];
    const V ap1 = OT_FMA(x[1], ah1, 0.5f);
    const V an1 = OT_FMA(x[1], ah1, -0.5f);
    const V bh1 = y[6] + y[12] - y[10];
    const V bp1 = OT_FMA(y[1], bh1, 0.5f);
    const V bn1 = OT_FMA(y[1], bh1, -0.5f);

    const V p1 = ap1 * bp1;
    const V n1 = an1 * bn1;

    const V z1 = OT_FMA(0.5f*p1, n1, -0.5f);
    const V asp1 = x[0] + ap1;
    const V bsp1 = y[0] + bp1;

    const V mp1 = asp1 * bsp1;

    const V vp1 = mp1 - p1;
    const V asn1 = x[0] + an1;
    const V bsn1 = y[0] + bn1;

    const V mn1 = asn1 * bsn1;

    const V vn1 = mn1 - n1;
    const V u1 = OT_FMA(0.5f*vp1, vn1, 0.5f);
    out[1] = u1 - o0;
    const V j1 = vp1 - vn1;
    const V ah2 = x[9] - x[5] - x[12];
    const V ap2 = OT_FMA(x[2], ah2, 0.5f);
    const V an2 = OT_FMA(x[2], ah2, -0.5f);
    const V bh2 = y[9] - y[5] - y[12];
    const V bp2 = OT_FMA(y[2], bh2, 0.5f);
    const V bn2 = OT_FMA(y[2], bh2, -0.5f);

    const V p2 = ap2 * bp2;
    const V n2 = an2 * bn2;

    const V z2 = OT_FMA(0.5f*p2, n2, -0.5f);
    const V asp2 = x[0] + ap2;
    const V bsp2 = y[0] + bp2;

    const V mp2 = asp2 * bsp2;

    const V vp2 = mp2 - p2;
    const V asn2 = x[0] + an2;
    const V bsn2 = y[0] + bn2;

    const V mn2 = asn2 * bsn2;

    const V vn2 = mn2 - n2;
    const V u2 = OT_FMA(0.5f*vp2, vn2, 0.5f);
    const V o2 = u2 - o0;
    const V j2 = vp2 - vn2;
    const V ah3 = mx12 + x[12];
    const V bh3 = y[4] + y[12] - y[8];

    const V p3 = x[3] * bh3;
    const V n3 = ah3 * y[3];

    const V z3 = OT_FMA(0.5f*p3, n3, 0.5f);
    const V ah4 = x[3] + x[10] - x[9];
    const V bh4 = y[3] + y[10] - y[9];

    const V p4 = x[4] * bh4;
    const V n4 = ah4 * y[4];

    const V z4 = OT_FMA(0.5f*p4, n4, 0.5f);
    const V ah5 = -mx10 - x[10];
    const V ap5 = OT_FMA(x[5], ah5, 0.5f);
    const V an5 = OT_FMA(x[5], ah5, -0.5f);
    const V bh5 = y[8] - y[2] - y[10];
    const V bp5 = OT_FMA(y[5], bh5, 0.5f);
    const V bn5 = OT_FMA(y[5], bh5, -0.5f);

    const V p5 = ap5 * bp5;
    const V n5 = an5 * bn5;

    const V z5 = OT_FMA(0.5f*p5, n5, -0.5f);
    const V asp5 = OT_FMA(-ap5, x[0], 0.5f);
    const V bsp5 = OT_FMA(-bp5, y[0], 0.5f);

    const V mp5 = asp5 * bsp5;

    const V vp5 = mp5 - p5;
    const V asn5 = OT_FMA(an5, x[0], 0.5f);
    const V bsn5 = OT_FMA(bn5, y[0], 0.5f);

    const V mn5 = asn5 * bsn5;

    const V vn5 = mn5 - n5;
    const V zbase5 = vn5 - vp5;
    const V j5 = OT_FMA(-2*vp5, vn5, -2);
    const V ah6 = mx9 + x[9];
    const V bh6 = my9 + y[9];

    const V p6 = x[6] * bh6;
    const V n6 = ah6 * y[6];

    const V z6 = OT_FMA(0.5f*p6, n6, 0.5f);
    const V ah8 = x[5] - x[3] - x[6];
    const V bh8 = y[5] - y[3] - y[6];

    const V p8 = x[8] * bh8;
    const V n8 = ah8 * y[8];

    const V z8 = OT_FMA(0.5f*p8, n8, 0.5f);
    const V ah9 = mx6 + x[6];
    const V bh9 = y[2] + y[6] - y[4];

    const V p9 = x[9] * bh9;
    const V n9 = ah9 * y[9];

    const V z9 = OT_FMA(0.5f*p9, n9, 0.5f);
    const V ah10 = -mx5 - x[5];
    const V ap10 = OT_FMA(x[10], ah10, 0.5f);
    const V an10 = OT_FMA(x[10], ah10, -0.5f);
    const V bh10 = -my5 - y[5];
    const V bp10 = OT_FMA(y[10], bh10, 0.5f);
    const V bn10 = OT_FMA(y[10], bh10, -0.5f);

    const V p10 = ap10 * bp10;
    const V n10 = an10 * bn10;

    const V z10 = OT_FMA(0.5f*p10, n10, -0.5f);
    const V asp10 = OT_FMA(-ap10, x[0], 0.5f);
    const V bsp10 = OT_FMA(-bp10, y[0], 0.5f);

    const V mp10 = asp10 * bsp10;

    const V vp10 = mp10 - p10;
    const V asn10 = OT_FMA(an10, x[0], 0.5f);
    const V bsn10 = OT_FMA(bn10, y[0], 0.5f);

    const V mn10 = asn10 * bsn10;

    const V vn10 = mn10 - n10;
    const V zbase10 = vn10 - vp10;
    const V j10 = OT_FMA(-2*vp10, vn10, -2);
    const V ah12 = mx3 + x[3];
    const V ap12 = OT_FMA(x[12], ah12, 0.5f);
    const V an12 = OT_FMA(x[12], ah12, -0.5f);
    const V bh12 = my3 + y[3];
    const V bp12 = OT_FMA(y[12], bh12, 0.5f);
    const V bn12 = OT_FMA(y[12], bh12, -0.5f);

    const V p12 = ap12 * bp12;
    const V n12 = an12 * bn12;

    const V z12 = OT_FMA(0.5f*p12, n12, -0.5f);
    const V asp12 = OT_FMA(ap12, x[0], 0.5f);
    const V bsp12 = OT_FMA(bp12, y[0], 0.5f);

    const V mp12 = asp12 * bsp12;

    const V vp12 = mp12 - p12;
    const V asn12 = OT_FMA(-an12, x[0], 0.5f);
    const V bsn12 = OT_FMA(-bn12, y[0], 0.5f);

    const V mn12 = asn12 * bsn12;

    const V vn12 = mn12 - n12;
    const V zbase12 = vp12 - vn12;
    const V j12 = OT_FMA(2*vp12, vn12, 2);
    const V zbase6 = j1 + zbase10 - zbase12;
    const V zbase9 = j2 + zbase5 + zbase12;
    out[8] = j5 + u2 + zbase10;
    out[4] = j10 + u1 + zbase5;
    const V zbase3 = j12 + o2 - u1;
    const V t3 = z12 - z3;
    const V t2 = t3 - z2;
    const V t5 = z10 - z5;
    const V t4 = t5 - z4;
    const V t9 = z6 - z9;
    const V t8 = t9 - z8;
    const V t12 = z1 - t2;
    const V t10 = t12 - t4;
    const V t6 = t10 - t8;

    const V d7 = x[7] * y[7];

    const V ma7 = x[0] + x[7];
    const V mb7 = y[0] + y[7];

    const V sc7 = ma7 * mb7;

    const V dplus = t6 - o0;
    out[7] = OT_FMA(sc7 - d7 + dplus, t8, 2);

    const V d11 = x[11] * y[11];

    const V ma11 = x[0] + x[11];
    const V mb11 = y[0] + y[11];

    const V sc11 = ma11 * mb11;

    out[11] = OT_FMA(sc11 - d11 - o0 - t6, t4, -2);

    const V d13 = x[13] * y[13];

    const V ma13 = x[0] + x[13];
    const V mb13 = y[0] + y[13];

    const V sc13 = ma13 * mb13;

    out[13] = OT_FMA(sc13 - d13 + dplus, t2, 2);

    const V d14 = x[14] * y[14];

    const V ma14 = x[0] + x[14];
    const V mb14 = y[0] + y[14];

    const V sc14 = ma14 * mb14;

    out[14] = OT_FMA(OT_FMA(OT_FMA(sc14 - d14 + dplus, z2, -2), z4, -2), z8, -2);

    const V l15 = x[0] * y[15];
    const V r15 = x[15] * y[0];

    const V zbase15 = OT_FMA(OT_FMA(OT_FMA(l15 + r15 - t6, z3, 2), z5, 2), z9, 2);
    const V py3 = y[1] + y[2];

    const V hp3 = mx3 * py3;

    const V px3 = x[1] + x[2];

    const V hn3 = px3 * my3;

    const V g3 = OT_FMA(0.5f*hp3, hn3, 0.5f);
    out[3] = zbase3 + hp3 - g3;
    const V py5 = y[1] + y[4];

    const V hp5 = mx5 * py5;

    const V px5 = x[1] + x[4];

    const V hn5 = px5 * my5;

    const V g5 = OT_FMA(0.5f*hp5, hn5, 0.5f);
    out[5] = zbase5 + hp5 - g5;
    const V py9 = y[1] + y[8];

    const V hp9 = mx9 * py9;

    const V px9 = x[1] + x[8];

    const V hn9 = px9 * my9;

    const V g9 = OT_FMA(0.5f*hp9, hn9, 0.5f);
    out[9] = zbase9 + hp9 - g9;
    const V py6 = y[2] + y[4];

    const V hp6 = mx6 * py6;

    const V gd = g3 - g5;
    out[6] = zbase6 + hp6 + gd;
    const V py10 = y[2] + y[8];

    const V hp10 = mx10 * py10;

    out[10] = zbase10 + hp10 + g3 - g9;
    const V py12 = y[4] + y[8];

    const V hp12 = mx12 * py12;

    out[12] = zbase12 + hp12 + g5 - g9;
    const V ta1 = x[1] + x[14];
    const V tb1 = y[14] - y[1];

    const V tc1 = ta1 * tb1;

    const V ta2 = x[2] + x[13];
    const V tb2 = y[13] - y[2];

    const V tc2 = ta2 * tb2;

    const V ta4 = x[4] + x[11];
    const V tb4 = y[11] - y[4];

    const V tc4 = ta4 * tb4;

    const V ta8 = x[8] + x[7];
    const V tb8 = y[7] - y[8];

    const V tc8 = ta8 * tb8;

    out[15] = zbase15 + gd + g9 + tc1 - d14 - tc2 + d13 + tc4 - d11 - tc8 + d7;
    out[0] = o0;
    out[2] = o2;
