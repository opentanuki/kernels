/* Generated from circuit C003465,
 * discrete-cosine-transform-iii-shao-johnson-n8.txt by
 * tools/circuit_body.py: 0 products and 26 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 16 separate scalings and 3 negations.
 * Inputs x and output out. */
    const V half_dc = 0.5f*x[0];

    const V sy4 = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * x[4];

    const V dic3 = -x[5];

    const V sic3 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * dic3;
    const V srs3 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * x[5];
    const V sis3 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * x[3];
    const V srr3 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * x[3];

    const V dic2 = -x[6];

    const V sic2 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * dic2;
    const V srs2 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[6];
    const V sis2 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * x[2];
    const V srr2 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * x[2];

    const V dic1 = -x[7];

    const V sic1 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * dic1;
    const V srs1 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * x[7];
    const V sis1 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * x[1];
    const V srr1 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * x[1];

    const V dz3i = sic3 + sis3;
    const V dz3r = srs3 + srr3;
    const V dz1i = sic1 + sis1;
    const V dz1r = srs1 + srr1;
    const V duim2 = dz1i - dz3i;

    const V suim2 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * duim2;

    const V dure2 = dz3r + dz1r;

    const V sure2 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * dure2;

    const V dpim = dz3i + dz1i;
    const V dpre = dz1r - dz3r;
    const V dz2i = sic2 + sis2;
    const V dpairdc = half_dc - sy4;
    const V dbny = dpim + dpre;
    const V dany = dpre - dpim;
    const V dbdc = dz2i + dpairdc;
    const V dadc = dpairdc - dz2i;
    const V duny = srs2 + srr2;
    const V dudc = sy4 + half_dc;
    const V deb = dudc - duny;
    const V dea = duny + dudc;
    out[0] = sure2 + dea;
    out[1] = dbny + dbdc;
    out[2] = dany + dadc;
    out[3] = suim2 + deb;
    out[4] = deb - suim2;
    out[5] = dadc - dany;
    out[6] = dbdc - dbny;
    out[7] = dea - sure2;
