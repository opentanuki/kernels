/* Generated from circuit C003661,
 * clifford-right-contraction-53-products-p0-q4.txt by tools/circuit_body.py:
 * 53 products and 256 linear gates, of which 2 are weighted gates OT_FMA(v,
 * u, w), with 38 separate scalings and 8 negations. Inputs x, y and output
 * out. */
    const V o0 = x[15] * y[0];

    const V aw1 = 0.5f*x[14];
    const V aw3 = 0.5f*x[12];
    const V aw5 = 0.5f*x[10];
    const V aw8 = 1.5f*x[7];
    const V aw9 = 0.75f*x[6];
    const V aw10 = 1.5f*x[5];
    const V aw12 = 1.5f*x[3];
    const V da = 2*x[15];
    const V bw1 = 0.5f*y[1];
    const V bw3 = 0.5f*y[3];
    const V bw5 = 0.5f*y[5];
    const V bw8 = 1.5f*y[8];
    const V bw9 = 0.75f*y[9];
    const V bw10 = 1.5f*y[10];
    const V bw12 = 1.5f*y[12];
    const V db = 2*y[0];
    const V ab0c = aw1 + x[9];
    const V x0 = aw12 - ab0c;
    const V x7 = ab0c + aw12;
    const V ab1c = x[11] + aw3;
    const V x1 = aw10 - ab1c;
    const V x5 = aw10 + ab1c;
    const V ab2c = aw5 - x[13];
    const V x2 = ab2c + aw9;
    const V x4 = ab2c - aw9;
    const V ad0c = aw3 - x[11];
    const V u0 = ad0c + aw9;
    const V u7 = aw9 - ad0c;
    const V ad1c = x[13] + aw5;
    const V u1 = aw12 - ad1c;
    const V u5 = ad1c + aw12;
    const V ad2c = x[9] - aw1;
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
    const V al3 = avB - x[9];
    const V al6 = avA + x[9];
    const V al8 = avB + x[9];
    const V al9 = x[9] - avA;
    const V x3d = ar3 + al3;
    const V u3d = ar3 - al3;
    const V x6d = ar6 + al6;
    const V u6d = ar6 - al6;
    const V x8d = ar8 - al8;
    const V u8d = ar8 + al8;
    const V x9d = ar9 + al9;
    const V u9d = ar9 - al9;
    const V bb0c = bw1 - y[6];
    const V y0 = bw12 + bb0c;
    const V y7 = bb0c - bw12;
    const V bb1c = y[4] - bw3;
    const V y1 = bw10 - bb1c;
    const V y5 = bw10 + bb1c;
    const V bb2c = bw5 + y[2];
    const V y2 = bb2c - bw9;
    const V y4 = bb2c + bw9;
    const V bd0c = bw3 + y[4];
    const V v0 = bd0c + bw9;
    const V v7 = bw9 - bd0c;
    const V bd1c = y[2] - bw5;
    const V v1 = bw12 - bd1c;
    const V v5 = bd1c + bw12;
    const V bd2c = y[6] + bw1;
    const V v2 = bd2c - bw10;
    const V v4 = bw10 + bd2c;
    const V brA = bw8 + bw9;
    const V brB = bw8 - bw9;
    const V brC = bw10 - bw12;
    const V brD = bw10 + bw12;
    const V br3 = brA - brC;
    const V br6 = brB - brD;
    const V br8 = brA + brC;
    const V br9 = brB + brD;
    const V bvA = bw3 - bw5;
    const V bvB = bw5 + bw3;
    const V bl3 = bvB + y[6];
    const V bl6 = bvA + y[6];
    const V bl8 = bvB - y[6];
    const V bl9 = y[6] - bvA;
    const V y3d = br3 - bl3;
    const V v3d = br3 + bl3;
    const V y6d = br6 + bl6;
    const V v6d = br6 - bl6;
    const V y8d = br8 + bl8;
    const V v8d = br8 - bl8;
    const V y9d = br9 + bl9;
    const V v9d = br9 - bl9;

    const V p0 = x0 * y0;
    const V q0 = u0 * v0;

    const V sx0 = x[15] - x0;
    const V sy0 = y[0] + y0;

    const V r0 = sx0 * sy0;

    const V c0 = p0 + r0;
    const V z0 = p0 - q0;

    const V p1 = x1 * y1;
    const V q1 = u1 * v1;

    const V sx1 = x[15] - x1;
    const V sy1 = y[0] - y1;

    const V r1 = sx1 * sy1;

    const V c1 = p1 - r1;
    const V z1 = p1 + q1;

    const V p2 = x2 * y2;
    const V q2 = u2 * v2;

    const V sx2 = x[15] - x2;
    const V sy2 = y[0] - y2;

    const V r2 = sx2 * sy2;

    const V c2 = p2 - r2;
    const V z2 = p2 + q2;

    const V p3 = x3d * y3d;
    const V q3 = u3d * v3d;

    const V sx3 = da - x3d;
    const V sy3 = db + y3d;

    const V r3 = sx3 * sy3;

    const V c3 = p3 + r3;
    const V z3 = p3 - q3;

    const V p4 = x4 * y4;
    const V q4 = u4 * v4;

    const V sx4 = x[15] - x4;
    const V sy4 = y[0] - y4;

    const V r4 = sx4 * sy4;

    const V c4 = p4 - r4;
    const V z4 = p4 - q4;

    const V p5 = x5 * y5;
    const V q5 = u5 * v5;

    const V sx5 = x[15] - x5;
    const V sy5 = y[0] - y5;

    const V r5 = sx5 * sy5;

    const V c5 = p5 - r5;
    const V z5 = p5 + q5;

    const V p6 = x6d * y6d;
    const V q6 = u6d * v6d;

    const V sx6 = da - x6d;
    const V sy6 = db + y6d;

    const V r6 = sx6 * sy6;

    const V c6 = p6 + r6;
    const V z6 = p6 - q6;

    const V p7 = x7 * y7;
    const V q7 = u7 * v7;

    const V sx7 = x[15] + x7;
    const V sy7 = y[0] + y7;

    const V r7 = sx7 * sy7;

    const V c7 = p7 - r7;
    const V z7 = p7 + q7;

    const V p8 = x8d * y8d;
    const V q8 = u8d * v8d;

    const V sx8 = da + x8d;
    const V sy8 = db - y8d;

    const V r8 = sx8 * sy8;

    const V c8 = r8 + p8;
    const V z8 = p8 - q8;

    const V p9 = x9d * y9d;
    const V q9 = u9d * v9d;

    const V sx9 = da + x9d;
    const V sy9 = db - y9d;

    const V r9 = sx9 * sy9;

    const V c9 = r9 + p9;
    const V z9 = p9 - q9;
    const V s2 = 2*o0;
    const V cA = c3 + c6;
    const V cB = c3 - c6;
    const V cC = c8 + c9;
    const V cD = c8 - c9;
    const V cm = cA - cC;
    const V dcn = cA + cC;
    const V cn = 0.25f*dcn;
    const V dco = cB - cD;
    const V co = 0.25f*dco;
    const V dcp = cB + cD;
    const V cp = 0.25f*dcp;
    const V zA = z3 + z6;
    const V zB = z3 - z6;
    const V zC = z8 + z9;
    const V zD = z8 - z9;
    const V zm = zA + zC;
    const V dzn = zA - zC;
    const V zn = 0.25f*dzn;
    const V dzo = zB + zD;
    const V zo = 0.25f*dzo;
    const V dzp = zB - zD;
    const V zp = 0.25f*dzp;
    const V c07 = c0 + c7;
    const V c15 = c1 + c5;
    const V c24 = c2 - c4;
    const V t0 = co + c24;
    const V t1 = cn + c15;
    const V t2 = cp - c07;
    const V bal0 = t0 + c7;
    const V bal1 = bal0 - c0;
    const V cross0 = bal1 + s2;
    const V bal2 = t1 + c4;
    const V cross1d = bal2 + c2;
    const V cross1 = 0.5f*cross1d;
    const V bal3 = c5 - c1;
    const V cross2d = bal3 - t2;
    out[11] = 0.5f*cross2d;
    const V cross3 = OT_RATIO(1, 12)*cm;
    const V cross5 = t1 - s2;
    const V cross6 = OT_RATIO(2, 3)*c24;
    const V cross7 = 0.5f*t0;
    const V c15n = c15 + s2;
    const V cross8 = OT_RATIO(1, 3)*c15n;
    const V cross9 = OT_RATIO(1, 3)*c07;
    const V bal4 = z7 - z0;
    const V bal5 = z5 + z1;
    const V bal6 = bal4 + bal5;
    const V bal7 = z4 + z2;
    const V t3 = bal6 + bal7;
    const V bal8 = z2 - z4;
    const V t4 = bal8 + zp;
    const V bal9 = z7 + z0;
    const V t5 = bal9 - zn;
    const V bal10 = z1 - z5;
    const V t6 = bal10 + zo;
    const V four0 = 0.5f*t3;
    const V four1 = OT_RATIO(2, 3)*t4;
    const V four2 = OT_RATIO(2, 3)*t5;
    const V four3 = OT_RATIO(1, 3)*t6;
    const V four4 = OT_RATIO(1, 6)*zm;
    const V ax2 = x[13] - x[14];
    const V by2 = y[2] - y[1];
    const V au2 = x[13] + x[14];
    const V bv2 = y[2] + y[1];

    const V fg2 = ax2 * by2;
    const V gh2 = au2 * bv2;

    const V pair2 = fg2 + gh2;
    const V diff2 = 0.5f*pair2;
    const V bal11 = diff2 - fg2;
    const V o3 = bal11 - t2;
    const V ax4 = x[11] - x[14];
    const V by4 = y[4] + y[1];
    const V au4 = x[11] + x[14];
    const V bv4 = y[4] - y[1];

    const V fg4 = ax4 * by4;
    const V gh4 = au4 * bv4;

    const V pair4 = fg4 + gh4;
    const V diff4 = 0.5f*pair4;
    const V bal12 = diff4 - fg4;
    out[10] = bal12 - cross5;
    const V bal13 = q9 + q8;
    const V bal14 = q6 + q3;
    const V bal15 = bal13 + bal14;
    const V bal16 = p9 + p8;
    const V bal17 = p6 + p3;
    const V bal18 = bal16 + bal17;
    const V large = bal15 + bal18;
    const V bal19 = p7 - p0;
    const V bal20 = q4 - q2;
    const V bal21 = bal19 + bal20;
    const V bal22 = OT_FMA(bal21, large, 0.5f);
    const V bal23 = q7 + q0;
    const V bal24 = p5 + p1;
    const V bal25 = bal23 - bal24;
    const V bal26 = bal22 - bal25;
    const V bal27 = q5 + q1;
    const V bal28 = p4 + p2;
    const V bal29 = bal27 - bal28;
    const V moment = bal26 - bal29;
    const V diffsum = diff2 - diff4;
    const V num8 = OT_FMA(moment, diffsum, 4);
    const V diff8 = OT_RATIO(1, 9)*num8;
    const V ma9 = x[14] - x[7];
    const V mb9 = y[1] - y[8];

    const V gg9 = ma9 * mb9;

    const V bal30 = diff8 - gg9;
    const V o9 = bal30 - cross6;
    const V ma6 = x[13] - x[11];
    const V mb6 = y[2] - y[4];

    const V gg6 = ma6 * mb6;

    const V diff24 = diff4 + diff2;
    const V bal31 = diff24 - gg6;
    out[9] = bal31 + cross7;
    const V ma10 = x[13] - x[7];
    const V mb10 = y[2] + y[8];

    const V gg10 = ma10 * mb10;

    const V bal32 = diff8 - diff2;
    const V bal33 = bal32 + gg10;
    const V o10 = bal33 - cross8;
    const V ma12 = x[11] - x[7];
    const V mb12 = y[4] - y[8];

    const V gg12 = ma12 * mb12;

    const V bal34 = diff8 + diff4;
    const V bal35 = bal34 - gg12;
    const V o12 = bal35 + cross9;

    const V r15 = x[15] * y[15];
    const V l15 = x[0] * y[0];

    const V ca1 = x[15] + x[1];
    const V cb1 = y[0] + y[14];

    const V sc1 = ca1 * cb1;
    const V dg1 = x[1] * y[14];

    const V bal36 = o0 + dg1;
    const V bal37 = sc1 - bal36;
    out[1] = four3 + bal37;
    const V ta1 = x[14] + x[1];
    const V tb1 = y[14] - y[1];

    const V tc1 = ta1 * tb1;

    const V ca2 = x[15] + x[2];
    const V cb2 = y[0] - y[13];

    const V sc2 = ca2 * cb2;
    const V dg2 = x[2] * y[13];

    const V bal38 = o0 - dg2;
    const V bal39 = sc2 - bal38;
    out[2] = four2 + bal39;
    const V ta2 = x[13] + x[2];
    const V tb2 = y[13] - y[2];

    const V tc2 = ta2 * tb2;

    const V ca4 = x[15] + x[4];
    const V cb4 = y[0] + y[11];

    const V sc4 = ca4 * cb4;
    const V dg4 = x[4] * y[11];

    const V bal40 = o0 + dg4;
    const V bal41 = sc4 - bal40;
    out[4] = four1 + bal41;
    const V ta4 = x[11] + x[4];
    const V tb4 = y[11] - y[4];

    const V tc4 = ta4 * tb4;

    const V ca8 = x[15] + x[8];
    const V cb8 = y[0] - y[7];

    const V sc8 = ca8 * cb8;
    const V dg8 = x[8] * y[7];

    const V bal42 = o0 - dg8;
    const V bal43 = sc8 - bal42;
    out[8] = four0 + bal43;
    const V ta8 = x[7] + x[8];
    const V tb8 = y[7] - y[8];

    const V tc8 = ta8 * tb8;

    const V bal44 = dg8 - diff8;
    const V bal45 = bal44 - tc8;
    const V bal46 = tc1 - dg1;
    const V bal47 = bal45 - bal46;
    const V bal48 = l15 + r15;
    const V bal49 = bal47 - bal48;
    const V bal50 = diff24 - dg4;
    const V bal51 = bal50 + tc4;
    const V bal52 = dg2 - tc2;
    const V bal53 = bal51 - bal52;
    const V bal54 = bal49 - bal53;
    const V o15 = bal54 - four4;
    out[0] = -o15;
    out[3] = -o12;
    out[5] = -o10;
    out[6] = -o9;
    out[7] = -cross3;
    out[12] = -o3;
    out[13] = -cross1;
    out[14] = -cross0;
    out[15] = o0;
