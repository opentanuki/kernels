/* Generated from circuit C000387,
 * pentarnion-associator-six-minors-scaled.txt by tools/circuit_body.py: 72
 * products and 75 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x, y, z and output
 * out. */
    const V lv1 = x[1] * y[2];
    const V lw1 = x[2] * y[1];

    const V lt1 = lv1 - lw1;

    const V lv2 = x[3] * y[1];
    const V lw2 = x[1] * y[3];

    const V lt2 = lv2 - lw2;

    const V lv3 = x[1] * y[4];
    const V lw3 = x[4] * y[1];

    const V lt3 = lv3 - lw3;

    const V lv4 = x[2] * y[3];
    const V lw4 = x[3] * y[2];

    const V lt4 = lv4 - lw4;

    const V lv5 = x[2] * y[4];
    const V lw5 = x[4] * y[2];

    const V lt5 = lv5 - lw5;

    const V lv6 = x[3] * y[4];
    const V lw6 = x[4] * y[3];

    const V lt6 = lv6 - lw6;
    const V lf1 = lt4 - lt5 - lt6;
    const V lf2 = lt2 - lt3 - lt6;
    const V lf3 = lt1 - lt3 - lt5;
    const V lf4 = lt1 + lt2 + lt4;

    const V ld1 = x[1] * y[1];
    const V ld2 = x[2] * y[2];
    const V ld3 = x[3] * y[3];
    const V ld4 = x[4] * y[4];

    const V lhalf1 = ld1 + ld2;
    const V lhalf2 = ld3 + ld4;
    const V lbias = OT_FMA(2*lhalf1, lhalf2, 2);

    const V lev1 = lf1 * z[2];
    const V lew1 = lf2 * z[1];

    const V let1 = lev1 - lew1;

    const V lev2 = lf3 * z[1];
    const V lew2 = lf1 * z[3];

    const V let2 = lev2 - lew2;

    const V lev3 = lf1 * z[4];
    const V lew3 = lf4 * z[1];

    const V let3 = lev3 - lew3;

    const V lev4 = lf2 * z[3];
    const V lew4 = lf3 * z[2];

    const V let4 = lev4 - lew4;

    const V lev5 = lf2 * z[4];
    const V lew5 = lf4 * z[2];

    const V let5 = lev5 - lew5;

    const V lev6 = lf3 * z[4];
    const V lew6 = lf4 * z[3];

    const V let6 = lev6 - lew6;

    const V led1 = lf1 * z[1];
    const V led2 = lf2 * z[2];
    const V led3 = lf3 * z[3];
    const V led4 = lf4 * z[4];

    const V ledot = led1 + led2 + led3 + led4;

    const V lh1 = lbias * z[1];
    const V lh2 = lbias * z[2];
    const V lh3 = lbias * z[3];
    const V lh4 = lbias * z[4];
    const V rv1 = z[1] * y[2];
    const V rw1 = z[2] * y[1];

    const V rt1 = rv1 - rw1;

    const V rv2 = z[3] * y[1];
    const V rw2 = z[1] * y[3];

    const V rt2 = rv2 - rw2;

    const V rv3 = z[1] * y[4];
    const V rw3 = z[4] * y[1];

    const V rt3 = rv3 - rw3;

    const V rv4 = z[2] * y[3];
    const V rw4 = z[3] * y[2];

    const V rt4 = rv4 - rw4;

    const V rv5 = z[2] * y[4];
    const V rw5 = z[4] * y[2];

    const V rt5 = rv5 - rw5;

    const V rv6 = z[3] * y[4];
    const V rw6 = z[4] * y[3];

    const V rt6 = rv6 - rw6;
    const V rf1 = rt4 - rt5 - rt6;
    const V rf2 = rt2 - rt3 - rt6;
    const V rf3 = rt1 - rt3 - rt5;
    const V rf4 = rt1 + rt2 + rt4;

    const V rd1 = z[1] * y[1];
    const V rd2 = z[2] * y[2];
    const V rd3 = z[3] * y[3];
    const V rd4 = z[4] * y[4];

    const V rhalf1 = rd1 + rd2;
    const V rhalf2 = rd3 + rd4;
    const V rbias = OT_FMA(2*rhalf1, rhalf2, 2);

    const V rev1 = rf1 * x[2];
    const V rew1 = rf2 * x[1];

    const V ret1 = rev1 - rew1;

    const V rev2 = rf3 * x[1];
    const V rew2 = rf1 * x[3];

    const V ret2 = rev2 - rew2;

    const V rev3 = rf1 * x[4];
    const V rew3 = rf4 * x[1];

    const V ret3 = rev3 - rew3;

    const V rev4 = rf2 * x[3];
    const V rew4 = rf3 * x[2];

    const V ret4 = rev4 - rew4;

    const V rev5 = rf2 * x[4];
    const V rew5 = rf4 * x[2];

    const V ret5 = rev5 - rew5;

    const V rev6 = rf3 * x[4];
    const V rew6 = rf4 * x[3];

    const V ret6 = rev6 - rew6;

    const V red1 = rf1 * x[1];
    const V red2 = rf2 * x[2];
    const V red3 = rf3 * x[3];
    const V red4 = rf4 * x[4];

    const V redot = red1 + red2 + red3 + red4;

    const V rh1 = rbias * x[1];
    const V rh2 = rbias * x[2];
    const V rh3 = rbias * x[3];
    const V rh4 = rbias * x[4];

    const V gt1 = let1 - ret1;
    const V gt2 = let2 - ret2;
    const V gt3 = let3 - ret3;
    const V gt4 = let4 - ret4;
    const V gt5 = let5 - ret5;
    const V gt6 = let6 - ret6;
    out[1] = gt4 - gt5 - gt6 + rh1 - lh1;
    out[2] = gt2 - gt3 - gt6 + rh2 - lh2;
    out[3] = gt1 - gt3 - gt5 + rh3 - lh3;
    out[4] = gt1 + gt2 + gt4 + rh4 - lh4;
    out[0] = OT_FMA(-2*ledot, redot, -2);
