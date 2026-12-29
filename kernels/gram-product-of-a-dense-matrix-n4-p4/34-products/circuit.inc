/* Generated from circuit C011810,
 * gram-product-of-a-dense-matrix-34-products-n4-p4.txt by
 * tools/circuit_body.py: 34 products and 100 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 4 negations.
 * Inputs x and output out. */
    const V y1 = x[12] - x[13];
    const V y2 = x[11] - x[9];
    const V w1 = x[1] + x[3] - x[7];
    const V w2 = x[0] - x[4] - x[5];
    const V w3 = x[5] + x[6];
    const V w4 = x[13] + x[14];
    const V w5 = y2 + x[15];
    const V w6 = x[9] + x[10];
    const V w7 = x[8] + y1;
    const V w8 = x[8] - x[7];
    const V w9 = x[6] - x[10];
    const V w10 = x[5] - x[6];
    const V w11 = x[1] - x[2];
    const V l1 = x[2] - w1;
    const V r1 = x[7] + x[10];

    const V m1 = l1 * r1;

    const V l2 = w2 + x[6];
    const V r2 = x[14] + x[4];

    const V m2 = l2 * r2;

    const V l3 = x[11] - x[1];

    const V m3 = l3 * w5;

    const V l4 = x[8] - x[5];

    const V m4 = l4 * w7;

    const V l5 = x[1] + x[10];
    const V r5 = x[14] - w3;

    const V m5 = l5 * r5;

    const V l6 = x[5] + x[10];
    const V r6 = w3 - x[10];

    const V m6 = l6 * r6;
    const V m7 = x[10] * w3;

    const V r8 = w3 - w4 + w5;

    const V m8 = x[1] * r8;

    const V r9 = w7 - w6 + w3;

    const V m9 = x[5] * r9;

    const V l10 = w1 - x[2] + x[6] + x[10];

    const V m10 = l10 * x[10];

    const V l11 = x[4] + w10;

    const V m11 = l11 * x[4];

    const V l12 = w11 + x[3];

    const V m12 = l12 * x[7];

    const V l13 = x[2] - w2 - w9;

    const V m13 = l13 * x[14];

    const V r14 = w7 + w4;

    const V m14 = -(w2 * r14);

    const V r15 = w6 + w5;

    const V m15 = w1 * r15;

    const V l16 = x[0] - x[7];
    const V r16 = x[8] - x[15];

    const V m16 = l16 * r16;
    const V m17 = -(x[11] * y2);
    const V m18 = x[8] * y1;

    const V r19 = x[6] - x[14] + x[7];

    const V m19 = -(w11 * r19);

    const V l20 = x[4] + w8;

    const V m20 = l20 * x[8];

    const V r21 = x[11] + w8;

    const V m21 = x[7] * r21;

    const V r22 = x[4] + w9;

    const V m22 = -(w10 * r22);

    const V r23 = x[12] - x[4] + x[15];

    const V m23 = x[0] * r23;

    const V l24 = x[3] - x[0] + x[11];

    const V m24 = l24 * x[15];

    const V l25 = x[8] + x[1] + x[9];

    const V m25 = l25 * x[13];

    const V l26 = x[5] + x[9] + x[11];

    const V m26 = l26 * x[9];
    const V s1 = x[0] * x[0];
    const V s2 = x[1] * x[1];
    const V s3 = x[2] * x[2];
    const V s4 = x[3] * x[3];
    const V s5 = x[12] * x[12];
    const V s6 = x[13] * x[13];
    const V s7 = x[14] * x[14];
    const V s8 = x[15] * x[15];

    const V z1 = m7 - m11 - m12;
    const V z2 = m1 + m12 + m21;
    const V z3 = m3 + m17 - m24;
    const V z4 = m2 + m11 + m23;
    const V z5 = m5 + m7 + m8;
    const V z6 = m4 - m18 - m20;
    const V z7 = m6 - m7 - m9;
    const V z8 = m17 + m18;
    out[0] = s1 + s2 + s3 + s4;
    out[1] = m2 - m5 - z1 + m13 + m19;
    out[2] = z2 + z3 + m15 + m16;
    out[3] = z4 - z3 - z5 + m13;
    out[4] = m1 + m6 - z1 + m10 + m22;
    out[5] = z2 - z6 + z7 + m10;
    out[6] = z4 + z6 + m14 + m16;
    out[7] = m4 - z7 - z8 + m26;
    out[8] = m3 + z5 + z8 + m25;
    out[9] = s5 + s6 + s7 + s8;
