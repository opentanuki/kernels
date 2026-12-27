/* Generated from circuit C003291,
 * matrix-multiplication-early-correction-26-m2-n4-p4.txt by
 * tools/circuit_body.py: 26 products and 57 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[4] * x[1];
    const V w1 = x[6] * x[3];

    const V w = w0 + w1;
    const V p00 = y[0] + x[1];
    const V q00 = y[4] + x[4];

    const V m00 = p00 * q00;

    const V u00 = q00 - x[0];
    const V v00 = p00 - x[5];

    const V s00 = y[0] * u00;
    const V t00 = y[4] * v00;

    const V p01 = y[8] + x[3];
    const V q01 = y[12] + x[6];

    const V m01 = p01 * q01;

    const V u01 = q01 - x[2];
    const V v01 = p01 - x[7];

    const V s01 = y[8] * u01;
    const V t01 = y[12] * v01;

    const V c0 = m00 - w + m01;
    out[0] = c0 - s00 - s01;
    out[4] = c0 - t00 - t01;
    const V p10 = y[1] + x[1];
    const V q10 = y[5] + x[4];

    const V m10 = p10 * q10;

    const V u10 = q10 - x[0];
    const V v10 = p10 - x[5];

    const V s10 = y[1] * u10;
    const V t10 = y[5] * v10;

    const V p11 = y[9] + x[3];
    const V q11 = y[13] + x[6];

    const V m11 = p11 * q11;

    const V u11 = q11 - x[2];
    const V v11 = p11 - x[7];

    const V s11 = y[9] * u11;
    const V t11 = y[13] * v11;

    const V c1 = m10 - w + m11;
    out[1] = c1 - s10 - s11;
    out[5] = c1 - t10 - t11;
    const V p20 = y[2] + x[1];
    const V q20 = y[6] + x[4];

    const V m20 = p20 * q20;

    const V u20 = q20 - x[0];
    const V v20 = p20 - x[5];

    const V s20 = y[2] * u20;
    const V t20 = y[6] * v20;

    const V p21 = y[10] + x[3];
    const V q21 = y[14] + x[6];

    const V m21 = p21 * q21;

    const V u21 = q21 - x[2];
    const V v21 = p21 - x[7];

    const V s21 = y[10] * u21;
    const V t21 = y[14] * v21;

    const V c2 = m20 - w + m21;
    out[2] = c2 - s20 - s21;
    out[6] = c2 - t20 - t21;
    const V p30 = y[3] + x[1];
    const V q30 = y[7] + x[4];

    const V m30 = p30 * q30;

    const V u30 = q30 - x[0];
    const V v30 = p30 - x[5];

    const V s30 = y[3] * u30;
    const V t30 = y[7] * v30;

    const V p31 = y[11] + x[3];
    const V q31 = y[15] + x[6];

    const V m31 = p31 * q31;

    const V u31 = q31 - x[2];
    const V v31 = p31 - x[7];

    const V s31 = y[11] * u31;
    const V t31 = y[15] * v31;

    const V c3 = m30 - w + m31;
    out[3] = c3 - s30 - s31;
    out[7] = c3 - t30 - t31;
