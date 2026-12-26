/* Generated from circuit C000391,
 * pentarnion-associator-five-minors-scaled.txt by tools/circuit_body.py: 64
 * products and 79 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x, y, z and output
 * out. */
    const V am0 = x[1] + x[2];
    const V am1 = x[3] + x[4];
    const V am2 = x[1] - x[2];
    const V bm0 = y[1] + y[2];
    const V bm1 = y[3] + y[4];
    const V bm2 = y[1] - y[2];
    const V dm0 = z[1] + z[2];
    const V dm1 = z[3] + z[4];
    const V dm2 = z[1] - z[2];

    const V lv1 = x[4] * bm0;
    const V lw1 = am0 * y[4];

    const V lt1 = lv1 - lw1;

    const V lv2 = x[1] * y[2];
    const V lw2 = x[2] * y[1];

    const V lt2 = lv2 - lw2;

    const V lv3 = am1 * y[3];
    const V lw3 = x[3] * bm1;

    const V lt3 = lv3 - lw3;

    const V lv4 = x[3] * bm2;
    const V lw4 = am2 * y[3];

    const V lt4 = lv4 - lw4;

    const V lv5 = x[1] * bm1;
    const V lw5 = am1 * y[1];

    const V lt5 = lv5 - lw5;
    const V lf1 = lt1 + lt4 + lt3 + lt5;
    const V lf2 = lt3 - lt5;
    const V lf3 = lt1 + lt2;
    const V lf4 = lt2 + lt4;

    const V ld1 = x[1] * y[1];
    const V ld2 = x[2] * y[2];
    const V ld3 = x[3] * y[3];
    const V ld4 = x[4] * y[4];

    const V lhalf1 = ld1 + ld2;
    const V lhalf2 = ld3 + ld4;
    const V lbias = OT_FMA(2*lhalf1, lhalf2, 2);
    const V lfm0 = lf1 + lf2;
    const V lfm1 = lf3 + lf4;
    const V lfm2 = lf1 - lf2;

    const V lev1 = lf4 * dm0;
    const V lew1 = lfm0 * z[4];

    const V let1 = lev1 - lew1;

    const V lev2 = lf1 * z[2];
    const V lew2 = lf2 * z[1];

    const V let2 = lev2 - lew2;

    const V lev3 = lfm1 * z[3];
    const V lew3 = lf3 * dm1;

    const V let3 = lev3 - lew3;

    const V lev4 = lf3 * dm2;
    const V lew4 = lfm2 * z[3];

    const V let4 = lev4 - lew4;

    const V lev5 = lf1 * dm1;
    const V lew5 = lfm1 * z[1];

    const V let5 = lev5 - lew5;

    const V led1 = lf1 * z[1];
    const V led2 = lf2 * z[2];
    const V led3 = lf3 * z[3];
    const V led4 = lf4 * z[4];

    const V ledot = led1 + led2 + led3 + led4;

    const V lh1 = lbias * z[1];
    const V lh2 = lbias * z[2];
    const V lh3 = lbias * z[3];
    const V lh4 = lbias * z[4];
    const V rv1 = z[4] * bm0;
    const V rw1 = dm0 * y[4];

    const V rt1 = rv1 - rw1;

    const V rv2 = z[1] * y[2];
    const V rw2 = z[2] * y[1];

    const V rt2 = rv2 - rw2;

    const V rv3 = dm1 * y[3];
    const V rw3 = z[3] * bm1;

    const V rt3 = rv3 - rw3;

    const V rv4 = z[3] * bm2;
    const V rw4 = dm2 * y[3];

    const V rt4 = rv4 - rw4;

    const V rv5 = z[1] * bm1;
    const V rw5 = dm1 * y[1];

    const V rt5 = rv5 - rw5;
    const V rf1 = rt1 + rt4 + rt3 + rt5;
    const V rf2 = rt3 - rt5;
    const V rf3 = rt1 + rt2;
    const V rf4 = rt2 + rt4;

    const V rd1 = z[1] * y[1];
    const V rd2 = z[2] * y[2];
    const V rd3 = z[3] * y[3];
    const V rd4 = z[4] * y[4];

    const V rhalf1 = rd1 + rd2;
    const V rhalf2 = rd3 + rd4;
    const V rbias = OT_FMA(2*rhalf1, rhalf2, 2);
    const V rfm0 = rf1 + rf2;
    const V rfm1 = rf3 + rf4;
    const V rfm2 = rf1 - rf2;

    const V rev1 = rf4 * am0;
    const V rew1 = rfm0 * x[4];

    const V ret1 = rev1 - rew1;

    const V rev2 = rf1 * x[2];
    const V rew2 = rf2 * x[1];

    const V ret2 = rev2 - rew2;

    const V rev3 = rfm1 * x[3];
    const V rew3 = rf3 * am1;

    const V ret3 = rev3 - rew3;

    const V rev4 = rf3 * am2;
    const V rew4 = rfm2 * x[3];

    const V ret4 = rev4 - rew4;

    const V rev5 = rf1 * am1;
    const V rew5 = rfm1 * x[1];

    const V ret5 = rev5 - rew5;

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
    out[1] = gt1 + gt4 + gt3 + gt5 + rh1 - lh1;
    out[2] = gt3 - gt5 + rh2 - lh2;
    out[3] = gt1 + gt2 + rh3 - lh3;
    out[4] = gt2 + gt4 + rh4 - lh4;
    out[0] = OT_FMA(-2*ledot, redot, -2);
