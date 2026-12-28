/* Generated from circuit C003690,
 * clifford-left-contraction-54-products-p0-q4.txt by tools/circuit_body.py:
 * 54 products and 194 linear gates, of which 36 are weighted gates OT_FMA(v,
 * u, w), with 12 separate scalings and 20 negations. Inputs x, y and output
 * out. */
    const V o0 = x[0] * y[15];

    const V am3 = x[1] + x[2];
    const V au3 = x[1] - x[2];
    const V am5 = x[1] - x[4];
    const V au6 = x[2] - x[4];
    const V am9 = x[1] + x[8];
    const V au9 = x[1] - x[8];
    const V au10 = x[2] + x[8];
    const V am12 = x[4] + x[8];
    const V au12 = x[4] - x[8];
    const V ah6 = x[9] + am9;
    const V ah3 = x[12] + am12;
    const V ah12 = x[3] + am3;
    const V alz1 = x[6] - am3;
    const V ah9 = am5 + alz1;
    const V alz2 = x[10] + x[9];
    const V ah4 = x[3] - alz2;
    const V alz3 = alz1 + x[5];
    const V ah8 = ah12 + alz3;
    const V alz4 = x[10] - x[5];
    const V ap10 = am5 + alz4;
    const V an10 = OT_FMA(-ap10, x[10], 2);
    const V alz5 = x[2] + alz4;
    const V ap5 = x[8] - alz5;
    const V an5 = OT_FMA(-ap5, x[5], 2);
    const V alz6 = x[12] + alz5;
    const V ap2 = alz2 - alz6;
    const V an2 = OT_FMA(ap2, x[2], 2);
    const V an1 = alz3 + alz6;
    const V ap1 = OT_FMA(an1, x[1], 2);
    const V ap12 = OT_FMA(x[12], ah12, 0.5f);
    const V an12 = OT_FMA(-ap12, x[12], 2);
    const V asp1 = OT_FMA(-ap1, x[0], 2);
    const V asn1 = OT_FMA(-an1, x[0], 2);
    const V asp10 = ap10 + x[0];
    const V asn10 = x[0] - an10;
    const V asp5 = x[0] + ap5;
    const V asn5 = x[0] - an5;
    const V asp2 = x[0] + ap2;
    const V asn2 = x[0] + an2;
    const V asp12 = ap12 + x[0];
    const V asn12 = x[0] - an12;
    const V bm3 = y[14] - y[13];
    const V bu3 = y[14] + y[13];
    const V bu5 = y[14] + y[11];
    const V bm6 = y[13] - y[11];
    const V bm9 = y[14] - y[7];
    const V bu9 = y[14] + y[7];
    const V bm10 = y[13] - y[7];
    const V bm12 = y[11] - y[7];
    const V bu12 = y[11] + y[7];
    const V bh9 = y[9] + bm6;
    const V bh6 = y[6] + bm9;
    const V bh3 = y[3] + bm12;
    const V bh12 = y[12] + bm3;
    const V blz1 = y[12] + y[5];
    const V bh4 = blz1 - y[6];
    const V blz2 = y[9] - y[10];
    const V bh8 = y[12] + blz2;
    const V blz3 = y[5] - y[10];
    const V bp5 = bm10 + blz3;
    const V bn5 = OT_FMA(bp5, y[10], 2);
    const V blz4 = blz3 - y[14];
    const V bp10 = y[11] + blz4;
    const V bn10 = OT_FMA(bp10, y[5], -2);
    const V blz5 = y[3] - blz4;
    const V bp1 = blz2 + blz5;
    const V bn1 = OT_FMA(-bp1, y[14], 2);
    const V blz6 = blz5 - bh12;
    const V bn2 = bh4 + blz6;
    const V bp2 = OT_FMA(bn2, y[13], -2);
    const V bp12 = OT_FMA(y[3], bh12, 0.5f);
    const V bn12 = OT_FMA(-bp12, y[3], 2);
    const V bsp1 = OT_FMA(bp1, y[15], 2);
    const V bsn1 = OT_FMA(-bn1, y[15], 2);
    const V bsp10 = bp10 + y[15];
    const V bsn10 = y[15] + bn10;
    const V bsp5 = y[15] - bp5;
    const V bsn5 = y[15] - bn5;
    const V bsp2 = y[15] + bp2;
    const V bsn2 = y[15] + bn2;
    const V bsp12 = bp12 - y[15];
    const V bsn12 = y[15] + bn12;

    const V p1 = ap1 * bp1;
    const V n1 = an1 * bn1;

    const V z1 = p1 + n1;

    const V mp1 = asp1 * bsp1;
    const V mn1 = asn1 * bsn1;

    const V vp1 = OT_FMA(0.5f*mp1, p1, 0.5f);
    const V vn1 = OT_FMA(0.5f*n1, mn1, -0.5f);
    const V o1 = OT_FMA(0.5f*vp1, vn1, 0.5f);

    const V p2 = ap2 * bp2;
    const V n2 = an2 * bn2;

    const V z2 = p2 - n2;

    const V mp2 = asp2 * bsp2;
    const V mn2 = asn2 * bsn2;

    const V vp2 = mp2 - p2;
    const V vn2 = n2 - mn2;
    const V o2 = OT_FMA(0.5f*vp2, vn2, 0.5f);

    const V p3 = x[3] * bh3;
    const V n3 = ah3 * y[12];

    const V z3 = p3 + n3;

    const V p4 = x[4] * bh4;
    const V n4 = ah4 * y[11];

    const V z4 = p4 + n4;

    const V p5 = ap5 * bp5;
    const V n5 = an5 * bn5;

    const V z5 = p5 + n5;

    const V mp5 = asp5 * bsp5;
    const V mn5 = asn5 * bsn5;

    const V vp5 = mp5 + p5;
    const V vn5 = n5 - mn5;
    const V base5 = OT_FMA(0.5f*vp5, vn5, 0.5f);

    const V p6 = x[6] * bh6;
    const V n6 = ah6 * y[9];

    const V z6 = p6 + n6;

    const V p8 = x[8] * bh8;
    const V n8 = ah8 * y[7];

    const V z8 = p8 - n8;

    const V p9 = x[9] * bh9;
    const V n9 = ah9 * y[6];

    const V z9 = p9 + n9;

    const V p10 = ap10 * bp10;
    const V n10 = an10 * bn10;

    const V z10 = n10 + p10;

    const V mp10 = asp10 * bsp10;
    const V mn10 = asn10 * bsn10;

    const V vp10 = mp10 - p10;
    const V vn10 = mn10 + n10;
    const V base10 = OT_FMA(0.5f*vp10, vn10, -0.5f);

    const V p12 = ap12 * bp12;
    const V n12 = an12 * bn12;

    const V z12 = OT_FMA(2*p12, n12, -2);

    const V mp12 = asp12 * bsp12;
    const V mn12 = asn12 * bsn12;

    const V vp12 = p12 - mp12;
    const V vn12 = mn12 + n12;
    const V base12 = OT_FMA(0.5f*vp12, vn12, -0.5f);
    const V ra = base12 - o0;
    const V rb = OT_FMA(o1, ra, 2);
    const V window12 = rb + o2;
    const V rc = base5 - ra;
    const V window2 = rc + o2;
    const V rd = base12 - base10;
    const V window5 = window2 + rd;
    const V window1 = rb - rd;
    const V window10 = rc + window1;
    const V base3 = OT_FMA(window12, vn12, 2);
    const V base6 = vn1 - window1;
    out[11] = vn10 + window10;
    out[7] = vp5 - window5;
    const V base9 = window2 - vp2;
    const V t5 = z2 + z5;
    const V t10 = z1 + z10;
    const V t2 = z12 + t5;
    const V t1 = t2 - t10;
    const V t12 = OT_FMA(z3, t1, -0.5f);
    const V t6 = z8 - z6;
    const V t9 = z4 - z9;
    const V t8 = t12 - t6;
    const V t4 = t8 - t9;
    const V pos = OT_FMA(o0, t4, 0.5f);
    const V x7 = x[0] + x[7];
    const V y7 = y[15] + y[8];

    const V d7 = x[7] * y[8];
    const V sc7 = x7 * y7;

    const V bal0 = t9 + pos;
    const V bal1 = OT_FMA(bal0, z5, 0.5f);
    const V bal2 = sc7 - d7;
    const V o7 = bal1 - bal2;
    const V x11 = x[0] + x[11];
    const V y11 = y[15] - y[4];

    const V d11 = x[11] * y[4];
    const V sc11 = x11 * y11;

    const V bal3 = t6 + pos;
    const V bal4 = OT_FMA(bal3, z10, -0.5f);
    const V bal5 = d11 + sc11;
    out[4] = bal4 - bal5;
    const V x13 = x[0] - x[13];
    const V y13 = y[15] - y[2];

    const V d13 = x[13] * y[2];
    const V sc13 = x13 * y13;

    const V bal6 = OT_FMA(-pos, t10, 0.5f);
    const V bal7 = z9 + bal6;
    const V bal8 = d13 - sc13;
    const V o13 = bal7 - bal8;
    const V x14 = x[0] - x[14];
    const V y14 = y[15] + y[1];

    const V d14 = x[14] * y[1];
    const V sc14 = x14 * y14;

    const V bal9 = OT_FMA(pos, t5, 0.5f);
    const V bal10 = bal9 - z6;
    const V bal11 = sc14 + d14;
    const V o14 = bal10 - bal11;

    const V l15 = x[0] * y[0];
    const V r15 = x[15] * y[15];

    const V bal12 = OT_FMA(0.5f*t1, t4, 0.5f);
    const V bal13 = r15 + l15;
    const V base15 = bal12 - bal13;

    const V plus3 = am3 * bu3;
    const V minus3 = au3 * bm3;

    const V g3 = OT_FMA(0.5f*plus3, minus3, 0.5f);

    const V plus5 = am5 * bu5;
    const V plus9 = am9 * bu9;
    const V minus9 = au9 * bm9;

    const V g9 = OT_FMA(0.5f*plus9, minus9, 0.5f);

    const V minus6 = au6 * bm6;
    const V minus10 = au10 * bm10;
    const V plus12 = am12 * bu12;
    const V minus12 = au12 * bm12;

    const V g12 = OT_FMA(0.5f*plus12, minus12, 0.5f);
    const V delta = g3 + g12;
    const V bal14 = plus3 - g3;
    const V o3 = bal14 + base3;
    const V bal15 = g12 - g9;
    const V bal16 = bal15 + plus5;
    const V o5 = bal16 - base5;
    const V bal17 = plus9 - g9;
    const V o9 = bal17 - base9;
    const V bal18 = g9 - delta;
    const V bal19 = bal18 + minus6;
    const V o6 = bal19 + base6;
    const V bal20 = g9 - g3;
    const V bal21 = bal20 + minus10;
    const V o10 = bal21 - base10;
    const V bal22 = plus12 - g12;
    const V o12 = bal22 + base12;
    const V rt1 = x[1] - x[14];
    const V st1 = y[1] + y[14];

    const V pt1 = rt1 * st1;

    const V rt2 = x[2] - x[13];
    const V st2 = y[2] + y[13];

    const V pt2 = rt2 * st2;

    const V rt4 = x[4] - x[11];
    const V st4 = y[4] + y[11];

    const V pt4 = rt4 * st4;

    const V rt8 = x[8] - x[7];
    const V st8 = y[8] + y[7];

    const V pt8 = rt8 * st8;

    const V bal23 = d7 + pt8;
    const V bal24 = delta - bal23;
    const V bal25 = d11 + pt4;
    const V bal26 = bal25 - bal24;
    const V bal27 = d14 + d13;
    const V bal28 = bal27 + pt2;
    const V bal29 = bal28 + pt1;
    const V bal30 = bal26 + bal29;
    const V o15 = bal30 + base15;
    out[0] = -o15;
    out[1] = -o14;
    out[2] = -o13;
    out[3] = -o12;
    out[5] = -o10;
    out[6] = -o9;
    out[8] = -o7;
    out[9] = -o6;
    out[10] = -o5;
    out[12] = -o3;
    out[13] = -o2;
    out[14] = o1;
    out[15] = o0;
