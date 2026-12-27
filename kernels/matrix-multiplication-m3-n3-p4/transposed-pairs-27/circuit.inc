/* Generated from circuit C003161,
 * matrix-multiplication-transposed-pairs-27-m3-n3-p4.txt by
 * tools/circuit_body.py: 27 products and 84 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d01 = x[1] * x[3];
    const V d02 = x[2] * x[6];
    const V d12 = x[5] * x[7];

    const V h001 = y[0] + x[1];
    const V h002 = y[0] + x[2];
    const V h010 = y[4] + x[3];
    const V h012 = y[4] + x[5];
    const V h020 = y[8] + x[6];
    const V h021 = y[8] + x[7];

    const V p001 = h001 * h010;

    const V z001 = p001 - d01;

    const V p002 = h002 * h020;

    const V z002 = p002 - d02;

    const V p012 = h012 * h021;

    const V z012 = p012 - d12;
    const V u00 = x[0] - h010 - h020;

    const V t00 = y[0] * u00;

    out[0] = z001 + z002 + t00;
    const V u01 = x[4] - h001 - h021;

    const V t01 = y[4] * u01;

    out[4] = z001 + z012 + t01;
    const V u02 = x[8] - h002 - h012;

    const V t02 = y[8] * u02;

    out[8] = z002 + z012 + t02;
    const V h101 = y[1] + x[1];
    const V h102 = y[1] + x[2];
    const V h110 = y[5] + x[3];
    const V h112 = y[5] + x[5];
    const V h120 = y[9] + x[6];
    const V h121 = y[9] + x[7];

    const V p101 = h101 * h110;

    const V z101 = p101 - d01;

    const V p102 = h102 * h120;

    const V z102 = p102 - d02;

    const V p112 = h112 * h121;

    const V z112 = p112 - d12;
    const V u10 = x[0] - h110 - h120;

    const V t10 = y[1] * u10;

    out[1] = z101 + z102 + t10;
    const V u11 = x[4] - h101 - h121;

    const V t11 = y[5] * u11;

    out[5] = z101 + z112 + t11;
    const V u12 = x[8] - h102 - h112;

    const V t12 = y[9] * u12;

    out[9] = z102 + z112 + t12;
    const V h201 = y[2] + x[1];
    const V h202 = y[2] + x[2];
    const V h210 = y[6] + x[3];
    const V h212 = y[6] + x[5];
    const V h220 = y[10] + x[6];
    const V h221 = y[10] + x[7];

    const V p201 = h201 * h210;

    const V z201 = p201 - d01;

    const V p202 = h202 * h220;

    const V z202 = p202 - d02;

    const V p212 = h212 * h221;

    const V z212 = p212 - d12;
    const V u20 = x[0] - h210 - h220;

    const V t20 = y[2] * u20;

    out[2] = z201 + z202 + t20;
    const V u21 = x[4] - h201 - h221;

    const V t21 = y[6] * u21;

    out[6] = z201 + z212 + t21;
    const V u22 = x[8] - h202 - h212;

    const V t22 = y[10] * u22;

    out[10] = z202 + z212 + t22;
    const V h301 = y[3] + x[1];
    const V h302 = y[3] + x[2];
    const V h310 = y[7] + x[3];
    const V h312 = y[7] + x[5];
    const V h320 = y[11] + x[6];
    const V h321 = y[11] + x[7];

    const V p301 = h301 * h310;

    const V z301 = p301 - d01;

    const V p302 = h302 * h320;

    const V z302 = p302 - d02;

    const V p312 = h312 * h321;

    const V z312 = p312 - d12;
    const V u30 = x[0] - h310 - h320;

    const V t30 = y[3] * u30;

    out[3] = z301 + z302 + t30;
    const V u31 = x[4] - h301 - h321;

    const V t31 = y[7] * u31;

    out[7] = z301 + z312 + t31;
    const V u32 = x[8] - h302 - h312;

    const V t32 = y[11] * u32;

    out[11] = z302 + z312 + t32;
