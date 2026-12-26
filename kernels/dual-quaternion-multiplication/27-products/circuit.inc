/* Generated from circuit C000144,
 * dual-quaternion-multiplication-27-products.txt by tools/circuit_body.py:
 * 27 products and 55 linear gates, of which 6 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V vag1 = x[2] + x[1];
    const V dag1 = x[6] + x[5];
    const V vag2 = x[3] + x[0];
    const V dag2 = x[7] + x[4];
    const V vag3 = x[3] - x[2];
    const V dag3 = x[7] - x[6];
    const V vag4 = vag2 - vag1;
    const V dag4 = dag2 - dag1;
    const V vag5 = OT_FMA(-vag4, vag3, 2);
    const V dag5 = OT_FMA(-dag4, dag3, 2);
    const V vbg1 = y[1] + y[0];
    const V dbg1 = y[5] + y[4];
    const V vbg2 = y[2] + y[0];
    const V dbg2 = y[6] + y[4];
    const V vbg3 = y[3] - y[1];
    const V dbg3 = y[7] - y[5];
    const V vbg4 = y[3] + y[2];
    const V dbg4 = y[7] + y[6];
    const V vbg5 = vbg3 - vbg2;
    const V dbg5 = dbg3 - dbg2;

    const V vm0 = vag3 * vbg5;
    const V lm0 = vag3 * dbg5;
    const V rm0 = dag3 * vbg5;

    const V dm0 = lm0 + rm0;

    const V vm1 = x[2] * y[3];
    const V lm1 = x[2] * y[7];
    const V rm1 = x[6] * y[3];

    const V dm1 = lm1 + rm1;

    const V vm2 = x[1] * y[0];
    const V lm2 = x[1] * y[4];
    const V rm2 = x[5] * y[0];

    const V dm2 = lm2 + rm2;

    const V vm3 = vag5 * vbg1;
    const V lm3 = vag5 * dbg1;
    const V rm3 = dag5 * vbg1;

    const V dm3 = lm3 + rm3;

    const V vm4 = x[0] * y[1];
    const V lm4 = x[0] * y[5];
    const V rm4 = x[4] * y[1];

    const V dm4 = lm4 + rm4;

    const V vm5 = x[3] * y[2];
    const V lm5 = x[3] * y[6];
    const V rm5 = x[7] * y[2];

    const V dm5 = lm5 + rm5;

    const V vm6 = vag1 * vbg2;
    const V lm6 = vag1 * dbg2;
    const V rm6 = dag1 * vbg2;

    const V dm6 = lm6 + rm6;

    const V vm7 = vag2 * vbg3;
    const V lm7 = vag2 * dbg3;
    const V rm7 = dag2 * vbg3;

    const V dm7 = lm7 + rm7;

    const V vm8 = vag4 * vbg4;
    const V lm8 = vag4 * dbg4;
    const V rm8 = dag4 * vbg4;

    const V dm8 = lm8 + rm8;
    const V vog0 = vm1 + vm4;
    const V dog0 = dm1 + dm4;
    const V vog1 = vog0 - vm5;
    const V dog1 = dog0 - dm5;
    const V vog2 = vm2 + vog1;
    const V dog2 = dm2 + dog1;
    const V vog3 = OT_FMA(vm7, vm4, 2);
    const V dog3 = OT_FMA(dm7, dm4, 2);
    const V vog4 = vm6 - vm2;
    const V dog4 = dm6 - dm2;
    const V vog5 = vog4 + vog1;
    const V dog5 = dog4 + dog1;
    const V vog6 = OT_FMA(vm0, vog0, 2);
    const V dog6 = OT_FMA(dm0, dog0, 2);
    const V vog7 = vog3 + vog5;
    const V dog7 = dog3 + dog5;
    const V vog8 = vog7 - vog6;
    const V dog8 = dog7 - dog6;
    const V vog9 = vm8 - vog3;
    const V dog9 = dm8 - dog3;
    const V vog10 = vog9 + vog5;
    const V dog10 = dog9 + dog5;
    const V vog11 = vog2 - vm3;
    const V dog11 = dog2 - dm3;
    const V vog12 = vog11 - vog6;
    const V dog12 = dog11 - dog6;
    out[0] = vog12;
    out[4] = dog12;
    out[1] = vog2;
    out[5] = dog2;
    out[2] = vog10;
    out[6] = dog10;
    out[3] = vog8;
    out[7] = dog8;
