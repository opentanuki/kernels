/* Generated from circuit C003312,
 * even-clifford-product-41-products-p0-q0-r5.txt by tools/circuit_body.py:
 * 41 products and 138 linear gates, of which 26 are weighted gates OT_FMA(v,
 * u, w), with 5 separate scalings and 10 negations. Inputs x, y and output
 * out. */
    const V o0 = x[0] * y[0];

    const V aaux0 = x[1] - x[2];
    const V aaux1 = aaux0 - x[10];
    const V aaux2 = x[12] + x[4];
    const V ah3 = aaux2 - x[8];
    const V aaux4 = x[5] + aaux1;
    const V aaux5 = x[4] - x[2];
    const V ap10 = aaux4 - aaux5;
    const V ah9 = x[6] - aaux5;
    const V aaux8 = aaux0 + x[3];
    const V ap12 = x[12] + aaux8;
    const V aaux10 = aaux1 + x[9];
    const V ah4 = aaux8 - aaux10;
    const V aaux12 = ap10 + aaux2;
    const V an2 = aaux10 - aaux12;
    const V aaux14 = x[5] - x[6];
    const V ap1 = aaux12 - aaux14;
    const V ah8 = aaux14 - x[3];
    const V aaux17 = x[1] - x[8];
    const V ap5 = aaux4 - aaux17;
    const V ah6 = aaux17 + x[9];
    const V an1 = OT_FMA(-ap1, x[1], 2);
    const V asp1 = x[0] + ap1;
    const V asn1 = x[0] - an1;
    const V an10 = OT_FMA(-ap10, x[10], -2);
    const V asp10 = x[0] + ap10;
    const V asn10 = x[0] - an10;
    const V an5 = OT_FMA(-ap5, x[5], 2);
    const V asp5 = x[0] + ap5;
    const V asn5 = x[0] - an5;
    const V ap2 = OT_FMA(-an2, x[2], -2);
    const V asp2 = x[0] + ap2;
    const V asn2 = x[0] - an2;
    const V an12 = OT_FMA(-ap12, x[12], 2);
    const V asp12 = x[0] + ap12;
    const V asn12 = x[0] - an12;
    const V baux0 = y[1] - y[2];
    const V baux1 = baux0 - y[10];
    const V baux2 = y[12] + y[4];
    const V bh3 = baux2 - y[8];
    const V baux4 = y[5] + baux1;
    const V baux5 = y[4] - y[2];
    const V bp10 = baux4 - baux5;
    const V bh9 = y[6] - baux5;
    const V baux8 = baux0 + y[3];
    const V bp12 = y[12] + baux8;
    const V baux10 = baux1 + y[9];
    const V bh4 = baux8 - baux10;
    const V baux12 = bp10 + baux2;
    const V bn2 = baux10 - baux12;
    const V baux14 = y[5] - y[6];
    const V bp1 = baux12 - baux14;
    const V bh8 = baux14 - y[3];
    const V baux17 = y[1] - y[8];
    const V bp5 = baux4 - baux17;
    const V bh6 = baux17 + y[9];
    const V bn1 = OT_FMA(-bp1, y[1], 2);
    const V bsp1 = y[0] + bp1;
    const V bsn1 = y[0] - bn1;
    const V bn10 = OT_FMA(-bp10, y[10], -2);
    const V bsp10 = y[0] + bp10;
    const V bsn10 = y[0] - bn10;
    const V bn5 = OT_FMA(-bp5, y[5], 2);
    const V bsp5 = y[0] + bp5;
    const V bsn5 = y[0] - bn5;
    const V bp2 = OT_FMA(-bn2, y[2], -2);
    const V bsp2 = y[0] + bp2;
    const V bsn2 = y[0] - bn2;
    const V bn12 = OT_FMA(-bp12, y[12], 2);
    const V bsp12 = y[0] + bp12;
    const V bsn12 = y[0] - bn12;

    const V p1 = ap1 * bp1;
    const V n1 = an1 * bn1;

    const V z1 = p1 - n1;

    const V mp1 = asp1 * bsp1;
    const V mn1 = asn1 * bsn1;

    const V vp1 = mp1 - p1;
    const V vn1 = n1 - mn1;
    const V o1 = OT_FMA(0.5f*vp1, vn1, 0.5f);

    const V p2 = ap2 * bp2;
    const V n2 = an2 * bn2;

    const V z2 = p2 - n2;

    const V mp2 = asp2 * bsp2;
    const V mn2 = asn2 * bsn2;

    const V vp2 = mp2 - p2;
    const V vn2 = n2 - mn2;
    const V o2 = OT_FMA(-0.5f*vp2, vn2, -0.5f);

    const V p3 = x[3] * bh3;
    const V n3 = ah3 * y[3];

    const V z3 = p3 + n3;

    const V p4 = x[4] * bh4;
    const V n4 = ah4 * y[4];

    const V z4 = p4 + n4;

    const V p5 = ap5 * bp5;
    const V n5 = an5 * bn5;

    const V z5 = p5 - n5;

    const V mp5 = asp5 * bsp5;
    const V mn5 = asn5 * bsn5;

    const V vp5 = mp5 - p5;
    const V vn5 = n5 - mn5;
    const V o5 = OT_FMA(0.5f*vp5, vn5, 0.5f);

    const V p6 = x[6] * bh6;
    const V n6 = ah6 * y[6];

    const V z6 = p6 + n6;

    const V p8 = x[8] * bh8;
    const V n8 = ah8 * y[8];

    const V z8 = p8 + n8;

    const V p9 = x[9] * bh9;
    const V n9 = ah9 * y[9];

    const V z9 = p9 + n9;

    const V p10 = ap10 * bp10;
    const V n10 = an10 * bn10;

    const V z10 = p10 - n10;

    const V mp10 = asp10 * bsp10;
    const V mn10 = asn10 * bsn10;

    const V vp10 = mp10 - p10;
    const V vn10 = n10 - mn10;
    const V o10 = OT_FMA(-0.5f*vp10, vn10, -0.5f);

    const V p12 = ap12 * bp12;
    const V n12 = an12 * bn12;

    const V z12 = p12 - n12;

    const V mp12 = asp12 * bsp12;
    const V mn12 = asn12 * bsn12;

    const V vp12 = mp12 - p12;
    const V vn12 = n12 - mn12;
    const V o12 = OT_FMA(0.5f*vp12, vn12, 0.5f);
    const V ra = o1 + o0;
    const V rb = ra + o12;
    const V rc = o5 - o10;
    const V rd = o0 - o2;
    const V window1 = rb - o10;
    out[6] = vp1 - window1;
    const V window10 = ra + rc;
    out[4] = window10 - vp10;
    const V window5 = rc + rd;
    out[8] = vp5 - window5;
    const V window2 = rd + o5 + o12;
    out[9] = window2 - vp2;
    const V window12 = rb - o2;
    out[3] = vp12 - window12;
    const V t5 = z2 - z5;
    const V t10 = z1 - z10;
    const V t2 = z12 - t5;
    const V t1 = t2 - t10;
    const V t12 = OT_FMA(z3, t1, -0.5f);
    const V t6 = z8 - z6;
    const V t9 = z4 - z9;
    const V t8 = t12 - t6;
    const V t4 = t8 - t9;

    const V l7 = x[0] * y[7];
    const V r7 = x[7] * y[0];

    out[7] = OT_FMA(OT_FMA(l7 + r7, t4, 0.5f), z5, 0.5f) + t9;

    const V l11 = x[0] * y[11];
    const V r11 = x[11] * y[0];

    out[11] = OT_FMA(OT_FMA(l11 + r11, t4, -0.5f), z10, -0.5f) - t6;

    const V l13 = x[0] * y[13];
    const V r13 = x[13] * y[0];

    out[13] = OT_FMA(OT_FMA(l13 + r13, t4, -0.5f), t10, 0.5f) + z9;

    const V l14 = x[0] * y[14];
    const V r14 = x[14] * y[0];

    out[14] = OT_FMA(OT_FMA(l14 + r14, t4, 0.5f), t5, -0.5f) - z6;

    const V l15 = x[0] * y[15];
    const V r15 = x[15] * y[0];

    out[15] = OT_FMA(OT_FMA(l15 + r15, t4, 0.5f), t1, 0.5f);
    out[0] = o0;
    out[1] = o1;
    out[2] = o2;
    out[5] = o5;
    out[10] = o10;
    out[12] = o12;
