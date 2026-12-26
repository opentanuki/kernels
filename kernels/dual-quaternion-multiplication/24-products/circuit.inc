/* Generated from circuit C000141,
 * dual-quaternion-multiplication-24-products.txt by tools/circuit_body.py:
 * 24 products and 58 linear gates, of which 12 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V vag1 = x[2] - x[0];
    const V dag1 = x[6] - x[4];
    const V vag2 = x[2] + x[1];
    const V dag2 = x[6] + x[5];
    const V vag3 = x[3] + x[0];
    const V dag3 = x[7] + x[4];
    const V vag4 = x[3] - x[1];
    const V dag4 = x[7] - x[5];
    const V vag5 = vag1 + vag4;
    const V dag5 = dag1 + dag4;
    const V vag6 = OT_FMA(vag5, x[0], 2);
    const V dag6 = OT_FMA(dag5, x[4], 2);
    const V vag7 = OT_FMA(vag5, x[1], 2);
    const V dag7 = OT_FMA(dag5, x[5], 2);
    const V vbg1 = y[1] - y[0];
    const V dbg1 = y[5] - y[4];
    const V vbg2 = y[2] + y[0];
    const V dbg2 = y[6] + y[4];
    const V vbg3 = y[3] + y[1];
    const V dbg3 = y[7] + y[5];
    const V vbg4 = y[3] - y[2];
    const V dbg4 = y[7] - y[6];
    const V vbg5 = vbg1 + vbg4;
    const V dbg5 = dbg1 + dbg4;
    const V vbg6 = OT_FMA(vbg5, y[0], 2);
    const V dbg6 = OT_FMA(dbg5, y[4], 2);
    const V vbg7 = OT_FMA(-vbg5, y[3], 2);
    const V dbg7 = OT_FMA(-dbg5, y[7], 2);

    const V vm0 = x[3] * vbg3;
    const V lm0 = x[3] * dbg3;
    const V rm0 = x[7] * vbg3;

    const V dm0 = lm0 + rm0;

    const V vm1 = x[2] * vbg2;
    const V lm1 = x[2] * dbg2;
    const V rm1 = x[6] * vbg2;

    const V dm1 = lm1 + rm1;

    const V vm2 = vag4 * vbg1;
    const V lm2 = vag4 * dbg1;
    const V rm2 = dag4 * vbg1;

    const V dm2 = lm2 + rm2;

    const V vm3 = vag2 * vbg7;
    const V lm3 = vag2 * dbg7;
    const V rm3 = dag2 * vbg7;

    const V dm3 = lm3 + rm3;

    const V vm4 = vag3 * vbg6;
    const V lm4 = vag3 * dbg6;
    const V rm4 = dag3 * vbg6;

    const V dm4 = lm4 + rm4;

    const V vm5 = vag1 * vbg4;
    const V lm5 = vag1 * dbg4;
    const V rm5 = dag1 * vbg4;

    const V dm5 = lm5 + rm5;

    const V vm6 = vag6 * y[0];
    const V lm6 = vag6 * y[4];
    const V rm6 = dag6 * y[0];

    const V dm6 = lm6 + rm6;

    const V vm7 = vag7 * y[3];
    const V lm7 = vag7 * y[7];
    const V rm7 = dag7 * y[3];

    const V dm7 = lm7 + rm7;
    const V vog0 = vm1 + vm0;
    const V dog0 = dm1 + dm0;
    const V vog1 = vog0 - vm7;
    const V dog1 = dog0 - dm7;
    const V vog2 = vog0 - vm6;
    const V dog2 = dog0 - dm6;
    const V vog3 = vm3 + vog1;
    const V dog3 = dm3 + dog1;
    const V vog4 = vog3 - vm2;
    const V dog4 = dog3 - dm2;
    const V vog5 = OT_FMA(vog4, vm1, -2);
    const V dog5 = OT_FMA(dog4, dm1, -2);
    const V vog6 = vog1 + vm5;
    const V dog6 = dog1 + dm5;
    const V vog7 = vm4 + vm5;
    const V dog7 = dm4 + dm5;
    const V vog8 = vog7 + vog2;
    const V dog8 = dog7 + dog2;
    const V vog9 = OT_FMA(vog8, vm0, -2);
    const V dog9 = OT_FMA(dog8, dm0, -2);
    const V vog10 = vm2 - vog2;
    const V dog10 = dm2 - dog2;
    out[0] = vog10;
    out[4] = dog10;
    out[1] = vog9;
    out[5] = dog9;
    out[2] = vog6;
    out[6] = dog6;
    out[3] = vog5;
    out[7] = dog5;
