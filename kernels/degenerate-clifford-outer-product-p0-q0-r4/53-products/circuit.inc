/* Generated from circuit C003342,
 * degenerate-clifford-outer-product-53-products-p0-q0-r4.txt by
 * tools/circuit_body.py: 53 products and 256 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 46 separate scalings and 8 negations.
 * Inputs x, y and output out. */
    const V o0 = x[0] * y[0];

    const V aw1 = 0.5f*x[1];
    const V aw3 = 0.5f*x[3];
    const V aw5 = 0.5f*x[5];
    const V aw9 = 0.75f*x[9];
    const V aw10 = 1.5f*x[10];
    const V aw12 = 1.5f*x[12];
    const V aw8 = 1.5f*x[8];
    const V ab0c = -aw1 - x[6];
    const V x0 = ab0c + aw12;
    const V x7 = ab0c - aw12;
    const V ab1c = x[4] + aw3;
    const V x1 = aw10 - ab1c;
    const V x5 = aw10 + ab1c;
    const V ab2c = aw5 - x[2];
    const V x2 = ab2c + aw9;
    const V x4 = ab2c - aw9;
    const V ad0c = aw3 - x[4];
    const V u0 = ad0c + aw9;
    const V u7 = aw9 - ad0c;
    const V ad1c = x[2] + aw5;
    const V u1 = aw12 - ad1c;
    const V u5 = -ad1c - aw12;
    const V ad2c = x[6] - aw1;
    const V u2 = ad2c + aw10;
    const V u4 = aw10 - ad2c;
    const V arA = aw8 + aw9;
    const V arB = aw8 - aw9;
    const V arC = aw10 + aw12;
    const V arD = aw10 - aw12;
    const V ar3 = arA + arC;
    const V ar6 = arB + arD;
    const V ar8 = arA - arC;
    const V ar9 = arB - arD;
    const V avA = aw3 + aw5;
    const V avB = aw5 - aw3;
    const V al3 = avB - x[6];
    const V al6 = avA + x[6];
    const V al8 = -avB - x[6];
    const V al9 = x[6] - avA;
    const V x3d = ar3 + al3;
    const V x3 = 0.5f*x3d;
    const V u3d = ar3 - al3;
    const V u3 = 0.5f*u3d;
    const V x6d = ar6 + al6;
    const V x6 = 0.5f*x6d;
    const V u6d = ar6 - al6;
    const V u6 = 0.5f*u6d;
    const V x8d = ar8 + al8;
    const V x8 = 0.5f*x8d;
    const V u8d = ar8 - al8;
    const V u8 = 0.5f*u8d;
    const V x9d = ar9 + al9;
    const V x9 = 0.5f*x9d;
    const V u9d = ar9 - al9;
    const V u9 = 0.5f*u9d;
    const V bw1 = 0.5f*y[1];
    const V bw3 = 0.5f*y[3];
    const V bw5 = 0.5f*y[5];
    const V bw9 = 0.75f*y[9];
    const V bw10 = 1.5f*y[10];
    const V bw12 = 1.5f*y[12];
    const V bw8 = 1.5f*y[8];
    const V bb0c = -bw1 - y[6];
    const V y0 = bb0c + bw12;
    const V y7 = bb0c - bw12;
    const V bb1c = y[4] + bw3;
    const V y1 = bw10 - bb1c;
    const V y5 = bw10 + bb1c;
    const V bb2c = bw5 - y[2];
    const V y2 = bb2c + bw9;
    const V y4 = bb2c - bw9;
    const V bd0c = bw3 - y[4];
    const V v0 = bd0c + bw9;
    const V v7 = bw9 - bd0c;
    const V bd1c = y[2] + bw5;
    const V v1 = bw12 - bd1c;
    const V v5 = -bd1c - bw12;
    const V bd2c = y[6] - bw1;
    const V v2 = bd2c + bw10;
    const V v4 = bw10 - bd2c;
    const V brA = bw8 + bw9;
    const V brB = bw8 - bw9;
    const V brC = bw10 + bw12;
    const V brD = bw10 - bw12;
    const V br3 = brA + brC;
    const V br6 = brB + brD;
    const V br8 = brA - brC;
    const V br9 = brB - brD;
    const V bvA = bw3 + bw5;
    const V bvB = bw5 - bw3;
    const V bl3 = bvB - y[6];
    const V bl6 = bvA + y[6];
    const V bl8 = -bvB - y[6];
    const V bl9 = y[6] - bvA;
    const V y3d = br3 + bl3;
    const V y3 = 0.5f*y3d;
    const V v3d = br3 - bl3;
    const V v3 = 0.5f*v3d;
    const V y6d = br6 + bl6;
    const V y6 = 0.5f*y6d;
    const V v6d = br6 - bl6;
    const V v6 = 0.5f*v6d;
    const V y8d = br8 + bl8;
    const V y8 = 0.5f*y8d;
    const V v8d = br8 - bl8;
    const V v8 = 0.5f*v8d;
    const V y9d = br9 + bl9;
    const V y9 = 0.5f*y9d;
    const V v9d = br9 - bl9;
    const V v9 = 0.5f*v9d;

    const V p0 = x0 * y0;
    const V q0 = u0 * v0;

    const V sx0 = x[0] - x0;
    const V sy0 = y[0] - y0;

    const V r0 = sx0 * sy0;

    const V c0 = p0 - r0;
    const V z0 = p0 - q0;

    const V p1 = x1 * y1;
    const V q1 = u1 * v1;

    const V sx1 = x[0] - x1;
    const V sy1 = y[0] - y1;

    const V r1 = sx1 * sy1;

    const V c1 = p1 - r1;
    const V z1 = p1 - q1;

    const V p2 = x2 * y2;
    const V q2 = u2 * v2;

    const V sx2 = x[0] - x2;
    const V sy2 = y[0] - y2;

    const V r2 = sx2 * sy2;

    const V c2 = p2 - r2;
    const V z2 = p2 - q2;

    const V p3 = x3 * y3;
    const V q3 = u3 * v3;

    const V sx3 = x[0] - x3;
    const V sy3 = y[0] - y3;

    const V r3 = sx3 * sy3;

    const V c3 = p3 - r3;
    const V z3 = p3 - q3;

    const V p4 = x4 * y4;
    const V q4 = u4 * v4;

    const V sx4 = x[0] - x4;
    const V sy4 = y[0] - y4;

    const V r4 = sx4 * sy4;

    const V c4 = p4 - r4;
    const V z4 = p4 - q4;

    const V p5 = x5 * y5;
    const V q5 = u5 * v5;

    const V sx5 = x[0] - x5;
    const V sy5 = y[0] - y5;

    const V r5 = sx5 * sy5;

    const V c5 = p5 - r5;
    const V z5 = p5 - q5;

    const V p6 = x6 * y6;
    const V q6 = u6 * v6;

    const V sx6 = x[0] - x6;
    const V sy6 = y[0] - y6;

    const V r6 = sx6 * sy6;

    const V c6 = p6 - r6;
    const V z6 = p6 - q6;

    const V p7 = x7 * y7;
    const V q7 = u7 * v7;

    const V sx7 = x[0] - x7;
    const V sy7 = y[0] - y7;

    const V r7 = sx7 * sy7;

    const V c7 = p7 - r7;
    const V z7 = p7 - q7;

    const V p8 = x8 * y8;
    const V q8 = u8 * v8;

    const V sx8 = x[0] + x8;
    const V sy8 = y[0] + y8;

    const V r8 = sx8 * sy8;

    const V c8 = r8 - p8;
    const V z8 = p8 - q8;

    const V p9 = x9 * y9;
    const V q9 = u9 * v9;

    const V sx9 = x[0] + x9;
    const V sy9 = y[0] + y9;

    const V r9 = sx9 * sy9;

    const V c9 = r9 - p9;
    const V z9 = p9 - q9;
    const V s2 = 2*o0;
    const V cA = c3 + c6;
    const V cB = c3 - c6;
    const V cC = c8 + c9;
    const V cD = c8 - c9;
    const V cm = cA + cC;
    const V cn = cA - cC;
    const V co = cB + cD;
    const V cp = cB - cD;
    const V zA = z3 + z6;
    const V zB = z3 - z6;
    const V zC = z8 + z9;
    const V zD = z8 - z9;
    const V zm = zA + zC;
    const V zn = zA - zC;
    const V zo = zB + zD;
    const V zp = zB - zD;
    const V c07 = c0 - c7;
    const V c15 = c1 + c5;
    const V c24 = c2 - c4;
    const V t0 = co - c24;
    const V t1 = cn - c15;
    const V t2 = cp - c07;
    const V cross0 = t0 - c0 - c7 - s2;
    const V cross1d = t1 - c2 - c4;
    const V cross1 = 0.5f*cross1d;
    const V cross2d = t2 - c1 + c5;
    const V cross2 = 0.5f*cross2d;
    const V cross3 = OT_RATIO(1, 3)*cm;
    const V cross4 = -t2;
    const V cross5 = t1 + s2;
    const V cross6 = OT_RATIO(2, 3)*c24;
    const V cross7 = -0.5f*t0;
    const V c15n = c15 + s2;
    const V cross8 = OT_RATIO(1, 3)*c15n;
    const V cross9 = OT_RATIO(1, 3)*c07;
    const V t3 = z0 + z1 + z2 + z4 + z5 + z7;
    const V t4 = z2 - zp - z4;
    const V t5 = zn - z0 + z7;
    const V t6 = z1 - zo - z5;
    const V four0 = 0.5f*t3;
    const V four1 = OT_RATIO(2, 3)*t4;
    const V four2 = OT_RATIO(2, 3)*t5;
    const V four3 = OT_RATIO(1, 3)*t6;
    const V four4 = OT_RATIO(-2, 3)*zm;
    const V ax2 = x[2] - x[1];
    const V by2 = y[2] + y[1];
    const V au2 = x[2] + x[1];
    const V bv2 = y[2] - y[1];

    const V fg2 = ax2 * by2;
    const V gh2 = au2 * bv2;

    const V pair2 = fg2 + gh2;
    const V diff2 = 0.5f*pair2;
    out[3] = cross4 + diff2 - fg2;
    const V ax4 = x[4] - x[1];
    const V by4 = y[4] + y[1];
    const V au4 = x[4] + x[1];
    const V bv4 = y[4] - y[1];

    const V fg4 = ax4 * by4;
    const V gh4 = au4 * bv4;

    const V pair4 = fg4 + gh4;
    const V diff4 = 0.5f*pair4;
    out[5] = cross5 + diff4 - fg4;
    const V large = p3 + q3 + p6 + q6 + p8 + q8 + p9 + q9;
    const V moment = OT_FMA(p0 + q0 + p1 + q1 + p2 + q2 + p4 + q4 + p5 + q5 + p7 + q7, large, -2);
    const V diffsum = diff2 + diff4;
    const V num8 = OT_FMA(-moment, diffsum, 4);
    const V diff8 = OT_RATIO(1, 9)*num8;
    const V ma9 = x[1] - x[8];
    const V mb9 = y[1] + y[8];

    const V gg9 = ma9 * mb9;

    out[9] = cross6 + gg9 + diff8;
    const V ma6 = x[2] - x[4];
    const V mb6 = y[2] + y[4];

    const V gg6 = ma6 * mb6;

    const V diff24 = diff4 - diff2;
    out[6] = cross7 + gg6 + diff24;
    const V ma10 = x[2] - x[8];
    const V mb10 = y[2] + y[8];

    const V gg10 = ma10 * mb10;

    out[10] = cross8 + gg10 - diff2 + diff8;
    const V ma12 = x[4] - x[8];
    const V mb12 = y[4] + y[8];

    const V gg12 = ma12 * mb12;

    out[12] = cross9 + gg12 - diff4 + diff8;

    const V r15 = x[0] * y[15];
    const V l15 = x[15] * y[0];
    out[1] = cross0;

    const V ca1 = x[0] + x[14];
    const V cb1 = y[0] + y[14];

    const V sc1 = ca1 * cb1;
    const V dg1 = x[14] * y[14];

    out[14] = sc1 - dg1 - o0 + four3;
    const V ta1 = x[1] + x[14];
    const V tb1 = y[14] - y[1];

    const V tc1 = ta1 * tb1;
    out[2] = cross1;

    const V ca2 = x[0] + x[13];
    const V cb2 = y[0] + y[13];

    const V sc2 = ca2 * cb2;
    const V dg2 = x[13] * y[13];

    out[13] = sc2 - dg2 - o0 + four2;
    const V ta2 = x[2] + x[13];
    const V tb2 = y[13] - y[2];

    const V tc2 = ta2 * tb2;
    out[4] = cross2;

    const V ca4 = x[0] + x[11];
    const V cb4 = y[0] + y[11];

    const V sc4 = ca4 * cb4;
    const V dg4 = x[11] * y[11];

    out[11] = sc4 - dg4 - o0 + four1;
    const V ta4 = x[4] + x[11];
    const V tb4 = y[11] - y[4];

    const V tc4 = ta4 * tb4;
    out[8] = cross3;

    const V ca8 = x[0] + x[7];
    const V cb8 = y[0] + y[7];

    const V sc8 = ca8 * cb8;
    const V dg8 = x[7] * y[7];

    out[7] = sc8 - dg8 - o0 + four0;
    const V ta8 = x[8] + x[7];
    const V tb8 = y[7] - y[8];

    const V tc8 = ta8 * tb8;

    out[15] = four4 + r15 + l15 + tc1 - dg1 - tc2 + dg2 + tc4 - dg4 + diff24 - tc8 + dg8 - diff8;
    out[0] = o0;
