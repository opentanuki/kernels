/* Generated from circuit C003888,
 * matrix-multiplication-shifted-pairs-29-m2-n4-p4.txt by
 * tools/circuit_body.py: 29 products and 44 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w0 = x[4] * x[1];

    const V p00 = y[0] - x[1];
    const V q00 = y[4] - x[4];

    const V m00 = p00 * q00;

    const V l00 = q00 + x[0];

    const V s00 = y[0] * l00;

    const V n00 = p00 + x[5];

    const V t00 = y[4] * n00;
    const V aa010 = y[8] * x[2];
    const V bb010 = y[8] * x[6];
    const V aa011 = y[12] * x[3];
    const V bb011 = y[12] * x[7];

    const V c0 = m00 - w0;
    out[0] = s00 + aa010 + aa011 - c0;
    out[4] = t00 + bb010 + bb011 - c0;
    const V p10 = y[1] - x[1];
    const V q10 = y[5] - x[4];

    const V m10 = p10 * q10;

    const V l10 = q10 + x[0];

    const V s10 = y[1] * l10;

    const V n10 = p10 + x[5];

    const V t10 = y[5] * n10;
    const V aa110 = y[9] * x[2];
    const V bb110 = y[9] * x[6];
    const V aa111 = y[13] * x[3];
    const V bb111 = y[13] * x[7];

    const V c1 = m10 - w0;
    out[1] = s10 + aa110 + aa111 - c1;
    out[5] = t10 + bb110 + bb111 - c1;
    const V p20 = y[2] - x[1];
    const V q20 = y[6] - x[4];

    const V m20 = p20 * q20;

    const V l20 = q20 + x[0];

    const V s20 = y[2] * l20;

    const V n20 = p20 + x[5];

    const V t20 = y[6] * n20;
    const V aa210 = y[10] * x[2];
    const V bb210 = y[10] * x[6];
    const V aa211 = y[14] * x[3];
    const V bb211 = y[14] * x[7];

    const V c2 = m20 - w0;
    out[2] = s20 + aa210 + aa211 - c2;
    out[6] = t20 + bb210 + bb211 - c2;
    const V p30 = y[3] - x[1];
    const V q30 = y[7] - x[4];

    const V m30 = p30 * q30;

    const V l30 = q30 + x[0];

    const V s30 = y[3] * l30;

    const V n30 = p30 + x[5];

    const V t30 = y[7] * n30;
    const V aa310 = y[11] * x[2];
    const V bb310 = y[11] * x[6];
    const V aa311 = y[15] * x[3];
    const V bb311 = y[15] * x[7];

    const V c3 = m30 - w0;
    out[3] = s30 + aa310 + aa311 - c3;
    out[7] = t30 + bb310 + bb311 - c3;
