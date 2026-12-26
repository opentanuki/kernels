/* Generated from circuit C000134,
 * octonion-associator-112-products-explicit-doublings.txt by
 * tools/circuit_body.py: 112 products and 97 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 2 negations.
 * Inputs x, y, z and output out. */
    const V fm23 = x[2] * y[3];
    const V fm32 = x[3] * y[2];
    const V fm45 = x[4] * y[5];
    const V fm54 = x[5] * y[4];
    const V fm67 = x[6] * y[7];
    const V fm76 = x[7] * y[6];

    const V u1 = fm23 - fm32 + fm45 - fm54 - fm67 + fm76;

    const V fm13 = x[1] * y[3];
    const V fm31 = x[3] * y[1];
    const V fm46 = x[4] * y[6];
    const V fm57 = x[5] * y[7];
    const V fm64 = x[6] * y[4];
    const V fm75 = x[7] * y[5];

    const V u2 = fm31 - fm13 + fm46 + fm57 - fm64 - fm75;

    const V fm12 = x[1] * y[2];
    const V fm21 = x[2] * y[1];
    const V fm47 = x[4] * y[7];
    const V fm56 = x[5] * y[6];
    const V fm65 = x[6] * y[5];
    const V fm74 = x[7] * y[4];

    const V u3 = fm12 - fm21 + fm47 - fm56 + fm65 - fm74;

    const V fm15 = x[1] * y[5];
    const V fm26 = x[2] * y[6];
    const V fm37 = x[3] * y[7];
    const V fm51 = x[5] * y[1];
    const V fm62 = x[6] * y[2];
    const V fm73 = x[7] * y[3];

    const V u4 = -fm15 - fm26 - fm37 + fm51 + fm62 + fm73;

    const V fm14 = x[1] * y[4];
    const V fm27 = x[2] * y[7];
    const V fm36 = x[3] * y[6];
    const V fm41 = x[4] * y[1];
    const V fm63 = x[6] * y[3];
    const V fm72 = x[7] * y[2];

    const V u5 = fm14 - fm27 + fm36 - fm41 - fm63 + fm72;

    const V fm17 = x[1] * y[7];
    const V fm24 = x[2] * y[4];
    const V fm35 = x[3] * y[5];
    const V fm42 = x[4] * y[2];
    const V fm53 = x[5] * y[3];
    const V fm71 = x[7] * y[1];

    const V u6 = fm17 + fm24 - fm35 - fm42 + fm53 - fm71;

    const V fm16 = x[1] * y[6];
    const V fm25 = x[2] * y[5];
    const V fm34 = x[3] * y[4];
    const V fm43 = x[4] * y[3];
    const V fm52 = x[5] * y[2];
    const V fm61 = x[6] * y[1];

    const V u7 = fm25 - fm16 + fm34 - fm43 - fm52 + fm61;

    const V gm23 = u2 * z[3];
    const V gm32 = u3 * z[2];
    const V gm45 = u4 * z[5];
    const V gm54 = u5 * z[4];
    const V gm67 = u6 * z[7];
    const V gm76 = u7 * z[6];

    const V v1 = gm23 - gm32 + gm45 - gm54 - gm67 + gm76;

    const V gm13 = u1 * z[3];
    const V gm31 = u3 * z[1];
    const V gm46 = u4 * z[6];
    const V gm57 = u5 * z[7];
    const V gm64 = u6 * z[4];
    const V gm75 = u7 * z[5];

    const V v2 = gm31 - gm13 + gm46 + gm57 - gm64 - gm75;

    const V gm12 = u1 * z[2];
    const V gm21 = u2 * z[1];
    const V gm47 = u4 * z[7];
    const V gm56 = u5 * z[6];
    const V gm65 = u6 * z[5];
    const V gm74 = u7 * z[4];

    const V v3 = gm12 - gm21 + gm47 - gm56 + gm65 - gm74;

    const V gm15 = u1 * z[5];
    const V gm26 = u2 * z[6];
    const V gm37 = u3 * z[7];
    const V gm51 = u5 * z[1];
    const V gm62 = u6 * z[2];
    const V gm73 = u7 * z[3];

    const V v4 = -gm15 - gm26 - gm37 + gm51 + gm62 + gm73;

    const V gm14 = u1 * z[4];
    const V gm27 = u2 * z[7];
    const V gm36 = u3 * z[6];
    const V gm41 = u4 * z[1];
    const V gm63 = u6 * z[3];
    const V gm72 = u7 * z[2];

    const V v5 = gm14 - gm27 + gm36 - gm41 - gm63 + gm72;

    const V gm17 = u1 * z[7];
    const V gm24 = u2 * z[4];
    const V gm35 = u3 * z[5];
    const V gm42 = u4 * z[2];
    const V gm53 = u5 * z[3];
    const V gm71 = u7 * z[1];

    const V v6 = gm17 + gm24 - gm35 - gm42 + gm53 - gm71;

    const V gm16 = u1 * z[6];
    const V gm25 = u2 * z[5];
    const V gm34 = u3 * z[4];
    const V gm43 = u4 * z[3];
    const V gm52 = u5 * z[2];
    const V gm61 = u6 * z[1];

    const V v7 = gm25 - gm16 + gm34 - gm43 - gm52 + gm61;
    out[0] = v1 - v1;

    const V dota1 = x[1] * z[1];
    const V dota2 = x[2] * z[2];
    const V dota3 = x[3] * z[3];
    const V dota4 = x[4] * z[4];
    const V dota5 = x[5] * z[5];
    const V dota6 = x[6] * z[6];
    const V dota7 = x[7] * z[7];

    const V dota = dota1 + dota2 + dota3 + dota4 + dota5 + dota6 + dota7;

    const V dotb1 = y[1] * z[1];
    const V dotb2 = y[2] * z[2];
    const V dotb3 = y[3] * z[3];
    const V dotb4 = y[4] * z[4];
    const V dotb5 = y[5] * z[5];
    const V dotb6 = y[6] * z[6];
    const V dotb7 = y[7] * z[7];

    const V dotb = dotb1 + dotb2 + dotb3 + dotb4 + dotb5 + dotb6 + dotb7;

    const V h1 = x[1] * dotb;
    const V k1 = y[1] * dota;

    const V r1 = h1 - k1;
    const V s1 = v1 + r1;
    out[1] = 2*s1;

    const V h2 = x[2] * dotb;
    const V k2 = y[2] * dota;

    const V r2 = h2 - k2;
    const V s2 = v2 + r2;
    out[2] = 2*s2;

    const V h3 = x[3] * dotb;
    const V k3 = y[3] * dota;

    const V r3 = h3 - k3;
    const V s3 = v3 + r3;
    out[3] = 2*s3;

    const V h4 = x[4] * dotb;
    const V k4 = y[4] * dota;

    const V r4 = h4 - k4;
    const V s4 = v4 + r4;
    out[4] = 2*s4;

    const V h5 = x[5] * dotb;
    const V k5 = y[5] * dota;

    const V r5 = h5 - k5;
    const V s5 = v5 + r5;
    out[5] = 2*s5;

    const V h6 = x[6] * dotb;
    const V k6 = y[6] * dota;

    const V r6 = h6 - k6;
    const V s6 = v6 + r6;
    out[6] = 2*s6;

    const V h7 = x[7] * dotb;
    const V k7 = y[7] * dota;

    const V r7 = h7 - k7;
    const V s7 = v7 + r7;
    out[7] = 2*s7;
