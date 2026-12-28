/* Generated from circuit C003912,
 * matrix-multiplication-column-corrections-33-m3-n3-p4.txt by
 * tools/circuit_body.py: 33 products and 44 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V d01 = x[1] * x[3];

    const V h001 = y[0] + x[1];
    const V h010 = y[4] + x[3];

    const V p001 = h001 * h010;

    const V z001 = p001 - d01;
    const V u00 = x[0] - h010;

    const V t00 = y[0] * u00;
    const V w002 = x[2] * y[8];

    out[0] = w002 + z001 + t00;
    const V u01 = x[4] - h001;

    const V t01 = y[4] * u01;
    const V w012 = x[5] * y[8];

    out[4] = w012 + z001 + t01;

    const V t02 = y[8] * x[8];
    const V w020 = x[6] * y[0];
    const V w021 = x[7] * y[4];

    out[8] = w020 + w021 + t02;
    const V h101 = y[1] + x[1];
    const V h110 = y[5] + x[3];

    const V p101 = h101 * h110;

    const V z101 = p101 - d01;
    const V u10 = x[0] - h110;

    const V t10 = y[1] * u10;
    const V w102 = x[2] * y[9];

    out[1] = w102 + z101 + t10;
    const V u11 = x[4] - h101;

    const V t11 = y[5] * u11;
    const V w112 = x[5] * y[9];

    out[5] = w112 + z101 + t11;

    const V t12 = y[9] * x[8];
    const V w120 = x[6] * y[1];
    const V w121 = x[7] * y[5];

    out[9] = w120 + w121 + t12;
    const V h201 = y[2] + x[1];
    const V h210 = y[6] + x[3];

    const V p201 = h201 * h210;

    const V z201 = p201 - d01;
    const V u20 = x[0] - h210;

    const V t20 = y[2] * u20;
    const V w202 = x[2] * y[10];

    out[2] = w202 + z201 + t20;
    const V u21 = x[4] - h201;

    const V t21 = y[6] * u21;
    const V w212 = x[5] * y[10];

    out[6] = w212 + z201 + t21;

    const V t22 = y[10] * x[8];
    const V w220 = x[6] * y[2];
    const V w221 = x[7] * y[6];

    out[10] = w220 + w221 + t22;
    const V h301 = y[3] + x[1];
    const V h310 = y[7] + x[3];

    const V p301 = h301 * h310;

    const V z301 = p301 - d01;
    const V u30 = x[0] - h310;

    const V t30 = y[3] * u30;
    const V w302 = x[2] * y[11];

    out[3] = w302 + z301 + t30;
    const V u31 = x[4] - h301;

    const V t31 = y[7] * u31;
    const V w312 = x[5] * y[11];

    out[7] = w312 + z301 + t31;

    const V t32 = y[11] * x[8];
    const V w320 = x[6] * y[3];
    const V w321 = x[7] * y[7];

    out[11] = w320 + w321 + t32;
