/* Generated from circuit C006073,
 * matrix-multiplication-shifted-pairs-26-m2-n4-p4.txt by
 * tools/circuit_body.py: 26 products and 57 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[4] * x[1];
    const V w1 = x[6] * x[3];

    const V w = w0 + w1;
    const V p00 = y[0] - x[1];
    const V q00 = y[4] - x[4];

    const V m00 = p00 * q00;

    const V l00 = q00 + x[0];

    const V s00 = y[0] * l00;

    const V n00 = p00 + x[5];

    const V t00 = y[4] * n00;

    const V p01 = y[8] - x[3];
    const V q01 = y[12] - x[6];

    const V m01 = p01 * q01;

    const V l01 = q01 + x[2];

    const V s01 = y[8] * l01;

    const V n01 = p01 + x[7];

    const V t01 = y[12] * n01;

    const V r0 = m00 + m01;
    const V c0 = r0 - w;
    out[0] = s00 + s01 - c0;
    out[4] = t00 + t01 - c0;
    const V p10 = y[1] - x[1];
    const V q10 = y[5] - x[4];

    const V m10 = p10 * q10;

    const V l10 = q10 + x[0];

    const V s10 = y[1] * l10;

    const V n10 = p10 + x[5];

    const V t10 = y[5] * n10;

    const V p11 = y[9] - x[3];
    const V q11 = y[13] - x[6];

    const V m11 = p11 * q11;

    const V l11 = q11 + x[2];

    const V s11 = y[9] * l11;

    const V n11 = p11 + x[7];

    const V t11 = y[13] * n11;

    const V r1 = m10 + m11;
    const V c1 = r1 - w;
    out[1] = s10 + s11 - c1;
    out[5] = t10 + t11 - c1;
    const V p20 = y[2] - x[1];
    const V q20 = y[6] - x[4];

    const V m20 = p20 * q20;

    const V l20 = q20 + x[0];

    const V s20 = y[2] * l20;

    const V n20 = p20 + x[5];

    const V t20 = y[6] * n20;

    const V p21 = y[10] - x[3];
    const V q21 = y[14] - x[6];

    const V m21 = p21 * q21;

    const V l21 = q21 + x[2];

    const V s21 = y[10] * l21;

    const V n21 = p21 + x[7];

    const V t21 = y[14] * n21;

    const V r2 = m20 + m21;
    const V c2 = r2 - w;
    out[2] = s20 + s21 - c2;
    out[6] = t20 + t21 - c2;
    const V p30 = y[3] - x[1];
    const V q30 = y[7] - x[4];

    const V m30 = p30 * q30;

    const V l30 = q30 + x[0];

    const V s30 = y[3] * l30;

    const V n30 = p30 + x[5];

    const V t30 = y[7] * n30;

    const V p31 = y[11] - x[3];
    const V q31 = y[15] - x[6];

    const V m31 = p31 * q31;

    const V l31 = q31 + x[2];

    const V s31 = y[11] * l31;

    const V n31 = p31 + x[7];

    const V t31 = y[15] * n31;

    const V r3 = m30 + m31;
    const V c3 = r3 - w;
    out[3] = s30 + s31 - c3;
    out[7] = t30 + t31 - c3;
