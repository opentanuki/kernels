/* Generated from circuit C000383,
 * pentarnion-associator-factor-minors-scaled.txt by tools/circuit_body.py:
 * 56 products and 81 linear gates, of which 3 are weighted gates OT_FMA(v,
 * u, w), with 3 separate scalings and 0 negations. Inputs x, y, z and output
 * out. */
    const V am0 = x[2] + x[4];
    const V am1 = x[3] - x[4];
    const V am2 = x[3] + x[4];
    const V am3 = x[1] + x[3];
    const V am4 = x[1] + x[4];
    const V am5 = x[2] - x[4];
    const V am6 = x[1] - x[3];
    const V am7 = x[2] - x[3];
    const V bm0 = y[2] + y[4];
    const V bm1 = y[3] - y[4];
    const V bm2 = y[3] + y[4];
    const V bm3 = y[1] + y[3];
    const V bm4 = y[1] + y[4];
    const V bm5 = y[2] - y[4];
    const V bm6 = y[1] - y[3];
    const V bm7 = y[2] - y[3];
    const V dm0 = z[2] + z[4];
    const V dm1 = z[3] - z[4];
    const V dm2 = z[3] + z[4];
    const V dm3 = z[1] + z[3];
    const V dm4 = z[1] + z[4];
    const V dm5 = z[2] - z[4];
    const V dm6 = z[1] - z[3];
    const V dm7 = z[2] - z[3];

    const V lv1 = am0 * bm1;
    const V lw1 = am1 * bm0;

    const V lt1 = lv1 - lw1;

    const V lv2 = am2 * bm3;
    const V lw2 = am3 * bm2;

    const V lt2 = lv2 - lw2;

    const V lv3 = am4 * bm5;
    const V lw3 = am5 * bm4;

    const V lt3 = lv3 - lw3;

    const V lv4 = am6 * bm7;
    const V lw4 = am7 * bm6;

    const V lt4 = lv4 - lw4;

    const V ld1 = x[1] * y[1];
    const V ld2 = x[2] * y[2];
    const V ld3 = x[3] * y[3];
    const V ld4 = x[4] * y[4];

    const V lhalf1 = ld1 + ld2;
    const V lhalf2 = ld3 + ld4;
    const V lbias = OT_FMA(2*lhalf1, lhalf2, 2);
    const V lfm0 = lt2 + lt4;
    const V lfm1 = lt3 - lt4;
    const V lfm2 = lt3 + lt4;
    const V lfm3 = lt1 + lt3;
    const V lfm4 = lt1 + lt4;
    const V lfm5 = lt2 - lt4;
    const V lfm6 = lt1 - lt3;
    const V lfm7 = lt2 - lt3;

    const V lev1 = lfm0 * dm1;
    const V lew1 = lfm1 * dm0;

    const V let1 = lev1 - lew1;

    const V lev2 = lfm2 * dm3;
    const V lew2 = lfm3 * dm2;

    const V let2 = lev2 - lew2;

    const V lev3 = lfm4 * dm5;
    const V lew3 = lfm5 * dm4;

    const V let3 = lev3 - lew3;

    const V lev4 = lfm6 * dm7;
    const V lew4 = lfm7 * dm6;

    const V let4 = lev4 - lew4;

    const V led1 = lt1 * z[1];
    const V led2 = lt2 * z[2];
    const V led3 = lt3 * z[3];
    const V led4 = lt4 * z[4];

    const V ledot = led1 + led2 + led3 + led4;

    const V lh1 = lbias * z[1];
    const V lh2 = lbias * z[2];
    const V lh3 = lbias * z[3];
    const V lh4 = lbias * z[4];
    const V rv1 = dm0 * bm1;
    const V rw1 = dm1 * bm0;

    const V rt1 = rv1 - rw1;

    const V rv2 = dm2 * bm3;
    const V rw2 = dm3 * bm2;

    const V rt2 = rv2 - rw2;

    const V rv3 = dm4 * bm5;
    const V rw3 = dm5 * bm4;

    const V rt3 = rv3 - rw3;

    const V rv4 = dm6 * bm7;
    const V rw4 = dm7 * bm6;

    const V rt4 = rv4 - rw4;

    const V rd1 = z[1] * y[1];
    const V rd2 = z[2] * y[2];
    const V rd3 = z[3] * y[3];
    const V rd4 = z[4] * y[4];

    const V rhalf1 = rd1 + rd2;
    const V rhalf2 = rd3 + rd4;
    const V rbias = OT_FMA(2*rhalf1, rhalf2, 2);
    const V rfm0 = rt2 + rt4;
    const V rfm1 = rt3 - rt4;
    const V rfm2 = rt3 + rt4;
    const V rfm3 = rt1 + rt3;
    const V rfm4 = rt1 + rt4;
    const V rfm5 = rt2 - rt4;
    const V rfm6 = rt1 - rt3;
    const V rfm7 = rt2 - rt3;

    const V rev1 = rfm0 * am1;
    const V rew1 = rfm1 * am0;

    const V ret1 = rev1 - rew1;

    const V rev2 = rfm2 * am3;
    const V rew2 = rfm3 * am2;

    const V ret2 = rev2 - rew2;

    const V rev3 = rfm4 * am5;
    const V rew3 = rfm5 * am4;

    const V ret3 = rev3 - rew3;

    const V rev4 = rfm6 * am7;
    const V rew4 = rfm7 * am6;

    const V ret4 = rev4 - rew4;

    const V red1 = rt1 * x[1];
    const V red2 = rt2 * x[2];
    const V red3 = rt3 * x[3];
    const V red4 = rt4 * x[4];

    const V redot = red1 + red2 + red3 + red4;

    const V rh1 = rbias * x[1];
    const V rh2 = rbias * x[2];
    const V rh3 = rbias * x[3];
    const V rh4 = rbias * x[4];

    const V gt1 = let1 - ret1;
    const V gt2 = let2 - ret2;
    const V gt3 = let3 - ret3;
    const V gt4 = let4 - ret4;
    out[1] = gt1 + rh1 - lh1;
    out[2] = gt2 + rh2 - lh2;
    out[3] = gt3 + rh3 - lh3;
    out[4] = gt4 + rh4 - lh4;
    out[0] = OT_FMA(-2*ledot, redot, -2);
