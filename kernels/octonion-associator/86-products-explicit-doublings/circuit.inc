/* Generated from circuit C000136,
 * octonion-associator-86-products-explicit-doublings.txt by
 * tools/circuit_body.py: 86 products and 113 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 2 negations.
 * Inputs x, y, z and output out. */
    const V fxt0 = x[2] - x[1];
    const V fxt1 = x[4] + x[5];
    const V fxt2 = x[7] - x[4];
    const V fxt3 = x[6] - x[5];
    const V fxt4 = x[7] - x[6];
    const V fxt5 = x[3] - fxt0;
    const V fxt6 = OT_FMA(fxt5, x[2], 2);
    const V fyt0 = y[3] - y[2];
    const V fyt1 = y[4] + y[5];
    const V fyt2 = y[7] - y[4];
    const V fyt3 = y[6] - y[5];
    const V fyt4 = y[7] - y[6];
    const V fyt5 = y[1] + fyt0;
    const V fyt6 = OT_FMA(fyt5, y[2], 2);

    const V fm0 = x[1] * y[3];
    const V fm1 = x[3] * y[1];
    const V fm2 = x[2] * fyt5;
    const V fm3 = fxt5 * y[2];
    const V fm4 = fxt0 * fyt0;
    const V fm5 = fxt5 * y[7];
    const V fm6 = x[7] * y[5];
    const V fm7 = x[1] * fyt2;
    const V fm8 = x[5] * y[7];
    const V fm9 = x[5] * fyt5;
    const V fm10 = x[6] * y[4];
    const V fm11 = fxt6 * y[6];
    const V fm12 = fxt3 * fyt2;
    const V fm13 = x[7] * fyt5;
    const V fm14 = fxt5 * y[5];
    const V fm15 = fxt2 * fyt3;
    const V fm16 = fxt2 * y[1];
    const V fm17 = x[1] * fyt3;
    const V fm18 = x[4] * fyt6;
    const V fm19 = x[4] * y[6];
    const V fm20 = x[6] * fyt6;
    const V fm21 = fxt6 * y[4];
    const V fm22 = fxt1 * fyt4;
    const V fm23 = fxt3 * y[1];
    const V fm24 = x[3] * fyt1;
    const V fm25 = fxt4 * y[3];
    const V fm26 = x[3] * fyt4;
    const V fm27 = fxt4 * fyt1;
    const V fm28 = fxt1 * y[3];

    const V fzt6 = fm0 + fm6 - fm8;
    const V fzt5 = fm19 - fm10;
    const V fzt4 = fm24 - fm28;
    const V fzt3 = fm7 - fm16;
    const V fzt2 = fm23 - fm17;
    const V fzt1 = fm25 - fm26;
    const V fzt0 = fm4 + fzt6 + fzt5;
    const V u7 = fm9 - fm14 + fzt4 + fzt2;
    const V u6 = fm21 - fm18 - fzt4 + fzt3;
    const V u5 = fm5 - fm13 - fzt3 + fzt1;
    const V u4 = fm20 - fm11 - fzt2 + fzt1;
    const V u3 = fm22 - fm2 - fm27 + fzt0;
    const V u2 = fm1 - fzt6 + fzt5;
    const V u1 = -fm3 - fm12 + fm15 + fzt0;
    const V gxt0 = u2 - u1;
    const V gxt1 = u4 + u5;
    const V gxt2 = u7 - u4;
    const V gxt3 = u6 - u5;
    const V gxt4 = u7 - u6;
    const V gxt5 = u3 - gxt0;
    const V gxt6 = OT_FMA(gxt5, u2, 2);
    const V gyt0 = z[3] - z[2];
    const V gyt1 = z[4] + z[5];
    const V gyt2 = z[7] - z[4];
    const V gyt3 = z[6] - z[5];
    const V gyt4 = z[7] - z[6];
    const V gyt5 = z[1] + gyt0;
    const V gyt6 = OT_FMA(gyt5, z[2], 2);

    const V gm0 = u1 * z[3];
    const V gm1 = u3 * z[1];
    const V gm2 = u2 * gyt5;
    const V gm3 = gxt5 * z[2];
    const V gm4 = gxt0 * gyt0;
    const V gm5 = gxt5 * z[7];
    const V gm6 = u7 * z[5];
    const V gm7 = u1 * gyt2;
    const V gm8 = u5 * z[7];
    const V gm9 = u5 * gyt5;
    const V gm10 = u6 * z[4];
    const V gm11 = gxt6 * z[6];
    const V gm12 = gxt3 * gyt2;
    const V gm13 = u7 * gyt5;
    const V gm14 = gxt5 * z[5];
    const V gm15 = gxt2 * gyt3;
    const V gm16 = gxt2 * z[1];
    const V gm17 = u1 * gyt3;
    const V gm18 = u4 * gyt6;
    const V gm19 = u4 * z[6];
    const V gm20 = u6 * gyt6;
    const V gm21 = gxt6 * z[4];
    const V gm22 = gxt1 * gyt4;
    const V gm23 = gxt3 * z[1];
    const V gm24 = u3 * gyt1;
    const V gm25 = gxt4 * z[3];
    const V gm26 = u3 * gyt4;
    const V gm27 = gxt4 * gyt1;
    const V gm28 = gxt1 * z[3];

    const V gzt6 = gm0 + gm6 - gm8;
    const V gzt5 = gm19 - gm10;
    const V gzt4 = gm24 - gm28;
    const V gzt3 = gm7 - gm16;
    const V gzt2 = gm23 - gm17;
    const V gzt1 = gm25 - gm26;
    const V gzt0 = gm4 + gzt6 + gzt5;
    const V v7 = gm9 - gm14 + gzt4 + gzt2;
    const V v6 = gm21 - gm18 - gzt4 + gzt3;
    const V v5 = gm5 - gm13 - gzt3 + gzt1;
    const V v4 = gm20 - gm11 - gzt2 + gzt1;
    const V v3 = gm22 - gm2 - gm27 + gzt0;
    const V v2 = gm1 - gzt6 + gzt5;
    const V v1 = -gm3 - gm12 + gm15 + gzt0;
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
