/* Generated from circuit C000137, octonion-associator-72-products.txt by
 * tools/circuit_body.py: 72 products and 163 linear gates, of which 11 are
 * weighted gates OT_FMA(v, u, w), with 7 separate scalings and 6 negations.
 * Inputs x, y, z and output out. */
    const V fxt0 = x[2] - x[1];
    const V fxt1 = x[1] + x[3];
    const V fxt2 = x[3] - x[2];
    const V fxt3 = x[5] - x[2];
    const V fxt4 = x[3] + x[6];
    const V fxt5 = x[6] - x[4];
    const V fxt6 = x[5] + x[6];
    const V fxt7 = x[1] + fxt2;
    const V fxt8 = x[3] + fxt0;
    const V fxt9 = x[7] - x[5];
    const V fxt10 = fxt5 + fxt9;
    const V fxt11 = fxt9 - fxt7;
    const V fxt12 = x[4] - x[3];
    const V fxt13 = x[7] - fxt12;
    const V fxt14 = fxt1 + fxt12;
    const V fxt15 = x[7] + fxt14;
    const V fxt16 = fxt6 - fxt2;
    const V fxt17 = fxt13 + fxt16;
    const V fxt18 = fxt15 - fxt16;
    const V fxt19 = fxt4 - fxt1;
    const V fxt20 = x[7] + fxt19;
    const V fyt0 = y[1] + y[3];
    const V fyt1 = y[3] - y[2];
    const V fyt2 = y[5] - y[3];
    const V fyt3 = y[5] - y[4];
    const V fyt4 = y[7] - y[4];
    const V fyt5 = y[5] + y[6];
    const V fyt6 = y[6] + y[7];
    const V fyt7 = y[1] + fyt1;
    const V fyt8 = y[2] + fyt4;
    const V fyt9 = OT_FMA(-fyt7, y[3], 2);
    const V fyt10 = fyt6 - fyt7;
    const V fyt11 = y[4] + y[5];
    const V fyt12 = fyt6 - fyt11;
    const V fyt13 = y[7] - y[6];
    const V fyt14 = fyt13 - fyt3;
    const V fyt15 = y[1] + fyt14;

    const V fm0 = fxt3 * fyt7;
    const V fm1 = x[7] * fyt9;
    const V fm2 = x[7] * fyt12;
    const V fm3 = fxt0 * fyt1;
    const V fm4 = fxt8 * fyt5;
    const V fm5 = fxt2 * y[7];
    const V fm6 = fxt5 * fyt5;
    const V fm7 = fxt6 * y[7];
    const V fm8 = fxt15 * y[5];
    const V fm9 = fxt18 * y[2];
    const V fm10 = fxt13 * y[1];
    const V fm11 = fxt17 * fyt6;
    const V fm12 = fxt4 * fyt14;
    const V fm13 = x[3] * fyt15;
    const V fm14 = x[1] * fyt2;
    const V fm15 = fxt1 * fyt3;
    const V fm16 = fxt6 * fyt1;
    const V fm17 = fxt20 * y[3];
    const V fm18 = fxt11 * fyt4;
    const V fm19 = fxt7 * fyt8;
    const V fm20 = fxt10 * fyt0;
    const V fm21 = x[2] * fyt10;

    const V fzt14 = fm14 - fm17;
    const V fzt7 = fm8 - fm14 - fm7;
    const V fzt6 = fm13 - fm10;
    const V fzt5 = fm1 - fm15 + fzt14;
    const V fzt4 = fm0 - fm5 - fm21;
    const V fzt2 = fm6 + fzt7;
    const V fzt0 = fm2 + fm3;
    const V u7 = fm4 + fm20 + fzt14 + fzt6 + fzt4;
    const V u6 = -fm9 - fm5 + fzt5 + fm16 + fm19;
    const V u5 = fm5 - fzt6 + fzt5;
    const V u4 = fzt4 - fzt14 - fm16;
    const V u3 = OT_FMA(-fm11, fm7, 2) + fm21 + fzt2 + fzt0;
    const V u2 = fm13 - fm12 - fzt2;
    const V u1 = fzt7 - fm18 - fm19 + fzt0;
    const V gxt0 = u2 - u1;
    const V gxt1 = u1 + u3;
    const V gxt2 = u3 - u2;
    const V gxt3 = u5 - u2;
    const V gxt4 = u3 + u6;
    const V gxt5 = u6 - u4;
    const V gxt6 = u5 + u6;
    const V gxt7 = u1 + gxt2;
    const V gxt8 = u3 + gxt0;
    const V gxt9 = u7 - u5;
    const V gxt10 = gxt5 + gxt9;
    const V gxt11 = gxt9 - gxt7;
    const V gxt12 = u4 - u3;
    const V gxt13 = u7 - gxt12;
    const V gxt14 = gxt1 + gxt12;
    const V gxt15 = u7 + gxt14;
    const V gxt16 = gxt6 - gxt2;
    const V gxt17 = gxt13 + gxt16;
    const V gxt18 = gxt15 - gxt16;
    const V gxt19 = gxt4 - gxt1;
    const V gxt20 = u7 + gxt19;
    const V gyt0 = z[1] + z[3];
    const V gyt1 = z[3] - z[2];
    const V gyt2 = z[5] - z[3];
    const V gyt3 = z[5] - z[4];
    const V gyt4 = z[7] - z[4];
    const V gyt5 = z[5] + z[6];
    const V gyt6 = z[6] + z[7];
    const V gyt7 = z[1] + gyt1;
    const V gyt8 = z[2] + gyt4;
    const V gyt9 = OT_FMA(-gyt7, z[3], 2);
    const V gyt10 = gyt6 - gyt7;
    const V gyt11 = z[4] + z[5];
    const V gyt12 = gyt6 - gyt11;
    const V gyt13 = z[7] - z[6];
    const V gyt14 = gyt13 - gyt3;
    const V gyt15 = z[1] + gyt14;

    const V gm0 = gxt3 * gyt7;
    const V gm1 = u7 * gyt9;
    const V gm2 = u7 * gyt12;
    const V gm3 = gxt0 * gyt1;
    const V gm4 = gxt8 * gyt5;
    const V gm5 = gxt2 * z[7];
    const V gm6 = gxt5 * gyt5;
    const V gm7 = gxt6 * z[7];
    const V gm8 = gxt15 * z[5];
    const V gm9 = gxt18 * z[2];
    const V gm10 = gxt13 * z[1];
    const V gm11 = gxt17 * gyt6;
    const V gm12 = gxt4 * gyt14;
    const V gm13 = u3 * gyt15;
    const V gm14 = u1 * gyt2;
    const V gm15 = gxt1 * gyt3;
    const V gm16 = gxt6 * gyt1;
    const V gm17 = gxt20 * z[3];
    const V gm18 = gxt11 * gyt4;
    const V gm19 = gxt7 * gyt8;
    const V gm20 = gxt10 * gyt0;
    const V gm21 = u2 * gyt10;

    const V gzt14 = gm14 - gm17;
    const V gzt7 = gm8 - gm14 - gm7;
    const V gzt6 = gm13 - gm10;
    const V gzt5 = gm1 - gm15 + gzt14;
    const V gzt4 = gm0 - gm5 - gm21;
    const V gzt2 = gm6 + gzt7;
    const V gzt0 = gm2 + gm3;
    const V v7 = gm4 + gm20 + gzt14 + gzt6 + gzt4;
    const V v6 = -gm9 - gm5 + gzt5 + gm16 + gm19;
    const V v5 = gm5 - gzt6 + gzt5;
    const V v4 = gzt4 - gzt14 - gm16;
    const V v3 = OT_FMA(-gm11, gm7, 2) + gm21 + gzt2 + gzt0;
    const V v2 = gm13 - gm12 - gzt2;
    const V v1 = gzt7 - gm18 - gm19 + gzt0;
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
    out[1] = OT_FMA(2*v1, r1, 2);

    const V h2 = x[2] * dotb;
    const V k2 = y[2] * dota;

    const V r2 = h2 - k2;
    out[2] = OT_FMA(2*v2, r2, 2);

    const V h3 = x[3] * dotb;
    const V k3 = y[3] * dota;

    const V r3 = h3 - k3;
    out[3] = OT_FMA(2*v3, r3, 2);

    const V h4 = x[4] * dotb;
    const V k4 = y[4] * dota;

    const V r4 = h4 - k4;
    out[4] = OT_FMA(2*v4, r4, 2);

    const V h5 = x[5] * dotb;
    const V k5 = y[5] * dota;

    const V r5 = h5 - k5;
    out[5] = OT_FMA(2*v5, r5, 2);

    const V h6 = x[6] * dotb;
    const V k6 = y[6] * dota;

    const V r6 = h6 - k6;
    out[6] = OT_FMA(2*v6, r6, 2);

    const V h7 = x[7] * dotb;
    const V k7 = y[7] * dota;

    const V r7 = h7 - k7;
    out[7] = OT_FMA(2*v7, r7, 2);
