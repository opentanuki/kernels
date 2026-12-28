/* Generated from circuit C003841, motor-algebra-product-33-products.txt by
 * tools/circuit_body.py: 33 products and 49 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V vs1 = x[3] + x[5];
    const V ds1 = x[2] - x[4];
    const V vs2 = x[0] - x[6];
    const V ds2 = x[1] + x[7];
    const V vs3 = vs1 + vs2;
    const V ds3 = ds1 + ds2;
    const V vt1 = y[3] + y[5];
    const V dt1 = y[2] - y[4];
    const V vt2 = y[3] - y[5];
    const V dt2 = y[4] + y[2];
    const V vt3 = y[6] + y[0];
    const V dt3 = y[1] - y[7];
    const V vt4 = y[3] - y[0];
    const V dt4 = y[4] + y[7];
    const V vt5 = y[0] - y[6];
    const V dt5 = y[1] + y[7];

    const V vm1 = x[3] * vt1;
    const V lm1 = x[3] * dt1;
    const V rm1 = x[4] * vt1;

    const V dm1 = lm1 - rm1;

    const V vm2 = x[3] * vt5;
    const V lm2 = x[3] * dt5;
    const V rm2 = x[4] * vt5;

    const V dm2 = lm2 - rm2;

    const V vm3 = x[5] * vt2;
    const V lm3 = x[5] * dt2;
    const V rm3 = x[2] * vt2;

    const V dm3 = lm3 - rm3;

    const V vm4 = x[5] * vt3;
    const V lm4 = x[5] * dt3;
    const V rm4 = x[2] * vt3;

    const V dm4 = rm4 - lm4;

    const V vm5 = vs1 * y[0];
    const V lm5 = vs1 * y[7];
    const V rm5 = ds1 * y[0];

    const V dm5 = lm5 + rm5;

    const V vm6 = x[6] * vt1;
    const V lm6 = x[6] * dt1;
    const V rm6 = x[1] * vt1;

    const V dm6 = rm6 - lm6;

    const V vm7 = x[6] * vt5;
    const V lm7 = x[6] * dt5;
    const V rm7 = x[1] * vt5;

    const V dm7 = rm7 - lm7;

    const V vm8 = x[0] * vt2;
    const V lm8 = x[0] * dt2;
    const V rm8 = x[7] * vt2;

    const V dm8 = rm8 - lm8;

    const V vm9 = x[0] * vt3;
    const V lm9 = x[0] * dt3;
    const V rm9 = x[7] * vt3;

    const V dm9 = lm9 - rm9;

    const V vm10 = vs2 * y[3];
    const V lm10 = vs2 * y[4];
    const V rm10 = ds2 * y[3];

    const V dm10 = rm10 - lm10;

    const V vm11 = vs3 * vt4;
    const V lm11 = vs3 * dt4;
    const V rm11 = ds3 * vt4;

    const V dm11 = rm11 - lm11;
    const V vq3_1 = vm11 + vm5;
    const V dq3_1 = dm11 + dm5;
    const V vq3 = vm10 - vq3_1;
    const V dq3 = dm10 - dq3_1;
    const V vq4 = vm5 + vm10;
    const V dq4 = dm5 + dm10;
    const V vc3_1 = vm4 - vm6;
    const V dc3_1 = dm4 + dm6;
    out[3] = vq4 - vc3_1;
    out[4] = dc3_1 - dq4;
    const V vc2_1 = vm2 + vm8;
    const V dc2_1 = dm2 + dm8;
    out[5] = vq4 - vc2_1;
    out[2] = dq4 - dc2_1;
    const V vc1_1 = vm9 - vm1;
    const V dc1_1 = dm1 + dm9;
    out[6] = vc1_1 - vq3;
    out[1] = dc1_1 + dq3;
    const V vc0_1 = vm3 + vm7;
    const V dc0_1 = dm3 + dm7;
    out[0] = vq3 + vc0_1;
    out[7] = dq3 - dc0_1;
