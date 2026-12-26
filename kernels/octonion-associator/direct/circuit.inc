/* Generated from circuit C000131, octonion-associator-direct.txt by
 * tools/circuit_body.py: 256 products and 232 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y, z and output out. */
    const V fm00 = x[0] * y[0];
    const V fm11 = x[1] * y[1];
    const V fm22 = x[2] * y[2];
    const V fm33 = x[3] * y[3];
    const V fm44 = x[4] * y[4];
    const V fm55 = x[5] * y[5];
    const V fm66 = x[6] * y[6];
    const V fm77 = x[7] * y[7];

    const V u0 = fm00 - fm11 - fm22 - fm33 - fm44 - fm55 - fm66 - fm77;

    const V fm01 = x[0] * y[1];
    const V fm10 = x[1] * y[0];
    const V fm23 = x[2] * y[3];
    const V fm32 = x[3] * y[2];
    const V fm45 = x[4] * y[5];
    const V fm54 = x[5] * y[4];
    const V fm67 = x[6] * y[7];
    const V fm76 = x[7] * y[6];

    const V u1 = fm01 + fm10 + fm23 - fm32 + fm45 - fm54 - fm67 + fm76;

    const V fm02 = x[0] * y[2];
    const V fm13 = x[1] * y[3];
    const V fm20 = x[2] * y[0];
    const V fm31 = x[3] * y[1];
    const V fm46 = x[4] * y[6];
    const V fm57 = x[5] * y[7];
    const V fm64 = x[6] * y[4];
    const V fm75 = x[7] * y[5];

    const V u2 = fm02 - fm13 + fm20 + fm31 + fm46 + fm57 - fm64 - fm75;

    const V fm03 = x[0] * y[3];
    const V fm12 = x[1] * y[2];
    const V fm21 = x[2] * y[1];
    const V fm30 = x[3] * y[0];
    const V fm47 = x[4] * y[7];
    const V fm56 = x[5] * y[6];
    const V fm65 = x[6] * y[5];
    const V fm74 = x[7] * y[4];

    const V u3 = fm03 + fm12 - fm21 + fm30 + fm47 - fm56 + fm65 - fm74;

    const V fm04 = x[0] * y[4];
    const V fm15 = x[1] * y[5];
    const V fm26 = x[2] * y[6];
    const V fm37 = x[3] * y[7];
    const V fm40 = x[4] * y[0];
    const V fm51 = x[5] * y[1];
    const V fm62 = x[6] * y[2];
    const V fm73 = x[7] * y[3];

    const V u4 = fm04 - fm15 - fm26 - fm37 + fm40 + fm51 + fm62 + fm73;

    const V fm05 = x[0] * y[5];
    const V fm14 = x[1] * y[4];
    const V fm27 = x[2] * y[7];
    const V fm36 = x[3] * y[6];
    const V fm41 = x[4] * y[1];
    const V fm50 = x[5] * y[0];
    const V fm63 = x[6] * y[3];
    const V fm72 = x[7] * y[2];

    const V u5 = fm05 + fm14 - fm27 + fm36 - fm41 + fm50 - fm63 + fm72;

    const V fm06 = x[0] * y[6];
    const V fm17 = x[1] * y[7];
    const V fm24 = x[2] * y[4];
    const V fm35 = x[3] * y[5];
    const V fm42 = x[4] * y[2];
    const V fm53 = x[5] * y[3];
    const V fm60 = x[6] * y[0];
    const V fm71 = x[7] * y[1];

    const V u6 = fm06 + fm17 + fm24 - fm35 - fm42 + fm53 + fm60 - fm71;

    const V fm07 = x[0] * y[7];
    const V fm16 = x[1] * y[6];
    const V fm25 = x[2] * y[5];
    const V fm34 = x[3] * y[4];
    const V fm43 = x[4] * y[3];
    const V fm52 = x[5] * y[2];
    const V fm61 = x[6] * y[1];
    const V fm70 = x[7] * y[0];

    const V u7 = fm07 - fm16 + fm25 + fm34 - fm43 - fm52 + fm61 + fm70;

    const V gm00 = y[0] * z[0];
    const V gm11 = y[1] * z[1];
    const V gm22 = y[2] * z[2];
    const V gm33 = y[3] * z[3];
    const V gm44 = y[4] * z[4];
    const V gm55 = y[5] * z[5];
    const V gm66 = y[6] * z[6];
    const V gm77 = y[7] * z[7];

    const V v0 = gm00 - gm11 - gm22 - gm33 - gm44 - gm55 - gm66 - gm77;

    const V gm01 = y[0] * z[1];
    const V gm10 = y[1] * z[0];
    const V gm23 = y[2] * z[3];
    const V gm32 = y[3] * z[2];
    const V gm45 = y[4] * z[5];
    const V gm54 = y[5] * z[4];
    const V gm67 = y[6] * z[7];
    const V gm76 = y[7] * z[6];

    const V v1 = gm01 + gm10 + gm23 - gm32 + gm45 - gm54 - gm67 + gm76;

    const V gm02 = y[0] * z[2];
    const V gm13 = y[1] * z[3];
    const V gm20 = y[2] * z[0];
    const V gm31 = y[3] * z[1];
    const V gm46 = y[4] * z[6];
    const V gm57 = y[5] * z[7];
    const V gm64 = y[6] * z[4];
    const V gm75 = y[7] * z[5];

    const V v2 = gm02 - gm13 + gm20 + gm31 + gm46 + gm57 - gm64 - gm75;

    const V gm03 = y[0] * z[3];
    const V gm12 = y[1] * z[2];
    const V gm21 = y[2] * z[1];
    const V gm30 = y[3] * z[0];
    const V gm47 = y[4] * z[7];
    const V gm56 = y[5] * z[6];
    const V gm65 = y[6] * z[5];
    const V gm74 = y[7] * z[4];

    const V v3 = gm03 + gm12 - gm21 + gm30 + gm47 - gm56 + gm65 - gm74;

    const V gm04 = y[0] * z[4];
    const V gm15 = y[1] * z[5];
    const V gm26 = y[2] * z[6];
    const V gm37 = y[3] * z[7];
    const V gm40 = y[4] * z[0];
    const V gm51 = y[5] * z[1];
    const V gm62 = y[6] * z[2];
    const V gm73 = y[7] * z[3];

    const V v4 = gm04 - gm15 - gm26 - gm37 + gm40 + gm51 + gm62 + gm73;

    const V gm05 = y[0] * z[5];
    const V gm14 = y[1] * z[4];
    const V gm27 = y[2] * z[7];
    const V gm36 = y[3] * z[6];
    const V gm41 = y[4] * z[1];
    const V gm50 = y[5] * z[0];
    const V gm63 = y[6] * z[3];
    const V gm72 = y[7] * z[2];

    const V v5 = gm05 + gm14 - gm27 + gm36 - gm41 + gm50 - gm63 + gm72;

    const V gm06 = y[0] * z[6];
    const V gm17 = y[1] * z[7];
    const V gm24 = y[2] * z[4];
    const V gm35 = y[3] * z[5];
    const V gm42 = y[4] * z[2];
    const V gm53 = y[5] * z[3];
    const V gm60 = y[6] * z[0];
    const V gm71 = y[7] * z[1];

    const V v6 = gm06 + gm17 + gm24 - gm35 - gm42 + gm53 + gm60 - gm71;

    const V gm07 = y[0] * z[7];
    const V gm16 = y[1] * z[6];
    const V gm25 = y[2] * z[5];
    const V gm34 = y[3] * z[4];
    const V gm43 = y[4] * z[3];
    const V gm52 = y[5] * z[2];
    const V gm61 = y[6] * z[1];
    const V gm70 = y[7] * z[0];

    const V v7 = gm07 - gm16 + gm25 + gm34 - gm43 - gm52 + gm61 + gm70;

    const V hm00 = u0 * z[0];
    const V hm11 = u1 * z[1];
    const V hm22 = u2 * z[2];
    const V hm33 = u3 * z[3];
    const V hm44 = u4 * z[4];
    const V hm55 = u5 * z[5];
    const V hm66 = u6 * z[6];
    const V hm77 = u7 * z[7];

    const V l0 = hm00 - hm11 - hm22 - hm33 - hm44 - hm55 - hm66 - hm77;

    const V hm01 = u0 * z[1];
    const V hm10 = u1 * z[0];
    const V hm23 = u2 * z[3];
    const V hm32 = u3 * z[2];
    const V hm45 = u4 * z[5];
    const V hm54 = u5 * z[4];
    const V hm67 = u6 * z[7];
    const V hm76 = u7 * z[6];

    const V l1 = hm01 + hm10 + hm23 - hm32 + hm45 - hm54 - hm67 + hm76;

    const V hm02 = u0 * z[2];
    const V hm13 = u1 * z[3];
    const V hm20 = u2 * z[0];
    const V hm31 = u3 * z[1];
    const V hm46 = u4 * z[6];
    const V hm57 = u5 * z[7];
    const V hm64 = u6 * z[4];
    const V hm75 = u7 * z[5];

    const V l2 = hm02 - hm13 + hm20 + hm31 + hm46 + hm57 - hm64 - hm75;

    const V hm03 = u0 * z[3];
    const V hm12 = u1 * z[2];
    const V hm21 = u2 * z[1];
    const V hm30 = u3 * z[0];
    const V hm47 = u4 * z[7];
    const V hm56 = u5 * z[6];
    const V hm65 = u6 * z[5];
    const V hm74 = u7 * z[4];

    const V l3 = hm03 + hm12 - hm21 + hm30 + hm47 - hm56 + hm65 - hm74;

    const V hm04 = u0 * z[4];
    const V hm15 = u1 * z[5];
    const V hm26 = u2 * z[6];
    const V hm37 = u3 * z[7];
    const V hm40 = u4 * z[0];
    const V hm51 = u5 * z[1];
    const V hm62 = u6 * z[2];
    const V hm73 = u7 * z[3];

    const V l4 = hm04 - hm15 - hm26 - hm37 + hm40 + hm51 + hm62 + hm73;

    const V hm05 = u0 * z[5];
    const V hm14 = u1 * z[4];
    const V hm27 = u2 * z[7];
    const V hm36 = u3 * z[6];
    const V hm41 = u4 * z[1];
    const V hm50 = u5 * z[0];
    const V hm63 = u6 * z[3];
    const V hm72 = u7 * z[2];

    const V l5 = hm05 + hm14 - hm27 + hm36 - hm41 + hm50 - hm63 + hm72;

    const V hm06 = u0 * z[6];
    const V hm17 = u1 * z[7];
    const V hm24 = u2 * z[4];
    const V hm35 = u3 * z[5];
    const V hm42 = u4 * z[2];
    const V hm53 = u5 * z[3];
    const V hm60 = u6 * z[0];
    const V hm71 = u7 * z[1];

    const V l6 = hm06 + hm17 + hm24 - hm35 - hm42 + hm53 + hm60 - hm71;

    const V hm07 = u0 * z[7];
    const V hm16 = u1 * z[6];
    const V hm25 = u2 * z[5];
    const V hm34 = u3 * z[4];
    const V hm43 = u4 * z[3];
    const V hm52 = u5 * z[2];
    const V hm61 = u6 * z[1];
    const V hm70 = u7 * z[0];

    const V l7 = hm07 - hm16 + hm25 + hm34 - hm43 - hm52 + hm61 + hm70;

    const V km00 = x[0] * v0;
    const V km11 = x[1] * v1;
    const V km22 = x[2] * v2;
    const V km33 = x[3] * v3;
    const V km44 = x[4] * v4;
    const V km55 = x[5] * v5;
    const V km66 = x[6] * v6;
    const V km77 = x[7] * v7;

    const V r0 = km00 - km11 - km22 - km33 - km44 - km55 - km66 - km77;

    const V km01 = x[0] * v1;
    const V km10 = x[1] * v0;
    const V km23 = x[2] * v3;
    const V km32 = x[3] * v2;
    const V km45 = x[4] * v5;
    const V km54 = x[5] * v4;
    const V km67 = x[6] * v7;
    const V km76 = x[7] * v6;

    const V r1 = km01 + km10 + km23 - km32 + km45 - km54 - km67 + km76;

    const V km02 = x[0] * v2;
    const V km13 = x[1] * v3;
    const V km20 = x[2] * v0;
    const V km31 = x[3] * v1;
    const V km46 = x[4] * v6;
    const V km57 = x[5] * v7;
    const V km64 = x[6] * v4;
    const V km75 = x[7] * v5;

    const V r2 = km02 - km13 + km20 + km31 + km46 + km57 - km64 - km75;

    const V km03 = x[0] * v3;
    const V km12 = x[1] * v2;
    const V km21 = x[2] * v1;
    const V km30 = x[3] * v0;
    const V km47 = x[4] * v7;
    const V km56 = x[5] * v6;
    const V km65 = x[6] * v5;
    const V km74 = x[7] * v4;

    const V r3 = km03 + km12 - km21 + km30 + km47 - km56 + km65 - km74;

    const V km04 = x[0] * v4;
    const V km15 = x[1] * v5;
    const V km26 = x[2] * v6;
    const V km37 = x[3] * v7;
    const V km40 = x[4] * v0;
    const V km51 = x[5] * v1;
    const V km62 = x[6] * v2;
    const V km73 = x[7] * v3;

    const V r4 = km04 - km15 - km26 - km37 + km40 + km51 + km62 + km73;

    const V km05 = x[0] * v5;
    const V km14 = x[1] * v4;
    const V km27 = x[2] * v7;
    const V km36 = x[3] * v6;
    const V km41 = x[4] * v1;
    const V km50 = x[5] * v0;
    const V km63 = x[6] * v3;
    const V km72 = x[7] * v2;

    const V r5 = km05 + km14 - km27 + km36 - km41 + km50 - km63 + km72;

    const V km06 = x[0] * v6;
    const V km17 = x[1] * v7;
    const V km24 = x[2] * v4;
    const V km35 = x[3] * v5;
    const V km42 = x[4] * v2;
    const V km53 = x[5] * v3;
    const V km60 = x[6] * v0;
    const V km71 = x[7] * v1;

    const V r6 = km06 + km17 + km24 - km35 - km42 + km53 + km60 - km71;

    const V km07 = x[0] * v7;
    const V km16 = x[1] * v6;
    const V km25 = x[2] * v5;
    const V km34 = x[3] * v4;
    const V km43 = x[4] * v3;
    const V km52 = x[5] * v2;
    const V km61 = x[6] * v1;
    const V km70 = x[7] * v0;

    const V r7 = km07 - km16 + km25 + km34 - km43 - km52 + km61 + km70;
    out[0] = l0 - r0;
    out[1] = l1 - r1;
    out[2] = l2 - r2;
    out[3] = l3 - r3;
    out[4] = l4 - r4;
    out[5] = l5 - r5;
    out[6] = l6 - r6;
    out[7] = l7 - r7;
