/* Generated from circuit C012617,
 * conformal-geometric-algebra-rotor-sandwich-product-160-products.txt by
 * tools/circuit_body.py: 160 products and 139 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V mu1_a0_b0 = x[0] * y[0];
    const V mu1_a1_b1 = x[1] * y[1];
    const V mu1_a2_b2 = x[2] * y[2];
    const V mu1_a4_b3 = x[4] * y[3];
    const V mu1_a8_b4 = x[8] * y[4];

    const V u1 = mu1_a0_b0 + mu1_a1_b1 + mu1_a2_b2 + mu1_a4_b3 - mu1_a8_b4;

    const V mu2_a0_b1 = x[0] * y[1];
    const V mu2_a1_b0 = x[1] * y[0];
    const V mu2_a3_b2 = x[3] * y[2];
    const V mu2_a5_b3 = x[5] * y[3];
    const V mu2_a9_b4 = x[9] * y[4];

    const V u2 = mu2_a0_b1 - mu2_a1_b0 + mu2_a3_b2 + mu2_a5_b3 - mu2_a9_b4;

    const V mu4_a0_b2 = x[0] * y[2];
    const V mu4_a2_b0 = x[2] * y[0];
    const V mu4_a3_b1 = x[3] * y[1];
    const V mu4_a6_b3 = x[6] * y[3];
    const V mu4_a10_b4 = x[10] * y[4];

    const V u4 = mu4_a0_b2 - mu4_a2_b0 - mu4_a3_b1 + mu4_a6_b3 - mu4_a10_b4;

    const V mu7_a1_b2 = x[1] * y[2];
    const V mu7_a2_b1 = x[2] * y[1];
    const V mu7_a3_b0 = x[3] * y[0];
    const V mu7_a7_b3 = x[7] * y[3];
    const V mu7_a11_b4 = x[11] * y[4];

    const V u7 = mu7_a1_b2 - mu7_a2_b1 + mu7_a3_b0 + mu7_a7_b3 - mu7_a11_b4;

    const V mu8_a0_b3 = x[0] * y[3];
    const V mu8_a4_b0 = x[4] * y[0];
    const V mu8_a5_b1 = x[5] * y[1];
    const V mu8_a6_b2 = x[6] * y[2];
    const V mu8_a12_b4 = x[12] * y[4];

    const V u8 = mu8_a0_b3 - mu8_a4_b0 - mu8_a5_b1 - mu8_a6_b2 - mu8_a12_b4;

    const V mu11_a1_b3 = x[1] * y[3];
    const V mu11_a4_b1 = x[4] * y[1];
    const V mu11_a5_b0 = x[5] * y[0];
    const V mu11_a7_b2 = x[7] * y[2];
    const V mu11_a13_b4 = x[13] * y[4];

    const V u11 = mu11_a1_b3 - mu11_a4_b1 + mu11_a5_b0 - mu11_a7_b2 - mu11_a13_b4;

    const V mu13_a2_b3 = x[2] * y[3];
    const V mu13_a4_b2 = x[4] * y[2];
    const V mu13_a6_b0 = x[6] * y[0];
    const V mu13_a7_b1 = x[7] * y[1];
    const V mu13_a14_b4 = x[14] * y[4];

    const V u13 = mu13_a2_b3 - mu13_a4_b2 + mu13_a6_b0 + mu13_a7_b1 - mu13_a14_b4;

    const V mu14_a3_b3 = x[3] * y[3];
    const V mu14_a5_b2 = x[5] * y[2];
    const V mu14_a6_b1 = x[6] * y[1];
    const V mu14_a7_b0 = x[7] * y[0];
    const V mu14_a15_b4 = x[15] * y[4];

    const V u14 = mu14_a3_b3 - mu14_a5_b2 + mu14_a6_b1 - mu14_a7_b0 - mu14_a15_b4;

    const V mu16_a0_b4 = x[0] * y[4];
    const V mu16_a8_b0 = x[8] * y[0];
    const V mu16_a9_b1 = x[9] * y[1];
    const V mu16_a10_b2 = x[10] * y[2];
    const V mu16_a12_b3 = x[12] * y[3];

    const V u16 = mu16_a0_b4 - mu16_a8_b0 - mu16_a9_b1 - mu16_a10_b2 - mu16_a12_b3;

    const V mu19_a1_b4 = x[1] * y[4];
    const V mu19_a8_b1 = x[8] * y[1];
    const V mu19_a9_b0 = x[9] * y[0];
    const V mu19_a11_b2 = x[11] * y[2];
    const V mu19_a13_b3 = x[13] * y[3];

    const V u19 = mu19_a1_b4 - mu19_a8_b1 + mu19_a9_b0 - mu19_a11_b2 - mu19_a13_b3;

    const V mu21_a2_b4 = x[2] * y[4];
    const V mu21_a8_b2 = x[8] * y[2];
    const V mu21_a10_b0 = x[10] * y[0];
    const V mu21_a11_b1 = x[11] * y[1];
    const V mu21_a14_b3 = x[14] * y[3];

    const V u21 = mu21_a2_b4 - mu21_a8_b2 + mu21_a10_b0 + mu21_a11_b1 - mu21_a14_b3;

    const V mu22_a3_b4 = x[3] * y[4];
    const V mu22_a9_b2 = x[9] * y[2];
    const V mu22_a10_b1 = x[10] * y[1];
    const V mu22_a11_b0 = x[11] * y[0];
    const V mu22_a15_b3 = x[15] * y[3];

    const V u22 = mu22_a3_b4 - mu22_a9_b2 + mu22_a10_b1 - mu22_a11_b0 - mu22_a15_b3;

    const V mu25_a4_b4 = x[4] * y[4];
    const V mu25_a8_b3 = x[8] * y[3];
    const V mu25_a12_b0 = x[12] * y[0];
    const V mu25_a13_b1 = x[13] * y[1];
    const V mu25_a14_b2 = x[14] * y[2];

    const V u25 = mu25_a4_b4 - mu25_a8_b3 + mu25_a12_b0 + mu25_a13_b1 + mu25_a14_b2;

    const V mu26_a5_b4 = x[5] * y[4];
    const V mu26_a9_b3 = x[9] * y[3];
    const V mu26_a12_b1 = x[12] * y[1];
    const V mu26_a13_b0 = x[13] * y[0];
    const V mu26_a15_b2 = x[15] * y[2];

    const V u26 = mu26_a5_b4 - mu26_a9_b3 + mu26_a12_b1 - mu26_a13_b0 + mu26_a15_b2;

    const V mu28_a6_b4 = x[6] * y[4];
    const V mu28_a10_b3 = x[10] * y[3];
    const V mu28_a12_b2 = x[12] * y[2];
    const V mu28_a14_b0 = x[14] * y[0];
    const V mu28_a15_b1 = x[15] * y[1];

    const V u28 = mu28_a6_b4 - mu28_a10_b3 + mu28_a12_b2 - mu28_a14_b0 - mu28_a15_b1;

    const V mu31_a7_b4 = x[7] * y[4];
    const V mu31_a11_b3 = x[11] * y[3];
    const V mu31_a13_b2 = x[13] * y[2];
    const V mu31_a14_b1 = x[14] * y[1];
    const V mu31_a15_b0 = x[15] * y[0];

    const V u31 = mu31_a7_b4 - mu31_a11_b3 + mu31_a13_b2 - mu31_a14_b1 + mu31_a15_b0;

    const V mo0_u1_a0 = u1 * x[0];
    const V mo0_u2_a1 = u2 * x[1];
    const V mo0_u4_a2 = u4 * x[2];
    const V mo0_u7_a3 = u7 * x[3];
    const V mo0_u8_a4 = u8 * x[4];
    const V mo0_u11_a5 = u11 * x[5];
    const V mo0_u13_a6 = u13 * x[6];
    const V mo0_u14_a7 = u14 * x[7];
    const V mo0_u16_a8 = u16 * x[8];
    const V mo0_u19_a9 = u19 * x[9];
    const V mo0_u21_a10 = u21 * x[10];
    const V mo0_u22_a11 = u22 * x[11];
    const V mo0_u25_a12 = u25 * x[12];
    const V mo0_u26_a13 = u26 * x[13];
    const V mo0_u28_a14 = u28 * x[14];
    const V mo0_u31_a15 = u31 * x[15];

    out[0] = mo0_u1_a0 + mo0_u2_a1 + mo0_u4_a2 + mo0_u7_a3 + mo0_u8_a4 + mo0_u11_a5 + mo0_u13_a6 + mo0_u14_a7 - mo0_u16_a8 - mo0_u19_a9 - mo0_u21_a10 - mo0_u22_a11 - mo0_u25_a12 - mo0_u26_a13 - mo0_u28_a14 - mo0_u31_a15;

    const V mo1_u2_a0 = u2 * x[0];
    const V mo1_u1_a1 = u1 * x[1];
    const V mo1_u7_a2 = u7 * x[2];
    const V mo1_u4_a3 = u4 * x[3];
    const V mo1_u11_a4 = u11 * x[4];
    const V mo1_u8_a5 = u8 * x[5];
    const V mo1_u14_a6 = u14 * x[6];
    const V mo1_u13_a7 = u13 * x[7];
    const V mo1_u19_a8 = u19 * x[8];
    const V mo1_u16_a9 = u16 * x[9];
    const V mo1_u22_a10 = u22 * x[10];
    const V mo1_u21_a11 = u21 * x[11];
    const V mo1_u26_a12 = u26 * x[12];
    const V mo1_u25_a13 = u25 * x[13];
    const V mo1_u31_a14 = u31 * x[14];
    const V mo1_u28_a15 = u28 * x[15];

    out[1] = mo1_u2_a0 - mo1_u1_a1 - mo1_u7_a2 + mo1_u4_a3 - mo1_u11_a4 + mo1_u8_a5 + mo1_u14_a6 - mo1_u13_a7 + mo1_u19_a8 - mo1_u16_a9 - mo1_u22_a10 + mo1_u21_a11 - mo1_u26_a12 + mo1_u25_a13 + mo1_u31_a14 - mo1_u28_a15;

    const V mo2_u4_a0 = u4 * x[0];
    const V mo2_u7_a1 = u7 * x[1];
    const V mo2_u1_a2 = u1 * x[2];
    const V mo2_u2_a3 = u2 * x[3];
    const V mo2_u13_a4 = u13 * x[4];
    const V mo2_u14_a5 = u14 * x[5];
    const V mo2_u8_a6 = u8 * x[6];
    const V mo2_u11_a7 = u11 * x[7];
    const V mo2_u21_a8 = u21 * x[8];
    const V mo2_u22_a9 = u22 * x[9];
    const V mo2_u16_a10 = u16 * x[10];
    const V mo2_u19_a11 = u19 * x[11];
    const V mo2_u28_a12 = u28 * x[12];
    const V mo2_u31_a13 = u31 * x[13];
    const V mo2_u25_a14 = u25 * x[14];
    const V mo2_u26_a15 = u26 * x[15];

    out[2] = mo2_u4_a0 + mo2_u7_a1 - mo2_u1_a2 - mo2_u2_a3 - mo2_u13_a4 - mo2_u14_a5 + mo2_u8_a6 + mo2_u11_a7 + mo2_u21_a8 + mo2_u22_a9 - mo2_u16_a10 - mo2_u19_a11 - mo2_u28_a12 - mo2_u31_a13 + mo2_u25_a14 + mo2_u26_a15;

    const V mo3_u8_a0 = u8 * x[0];
    const V mo3_u11_a1 = u11 * x[1];
    const V mo3_u13_a2 = u13 * x[2];
    const V mo3_u14_a3 = u14 * x[3];
    const V mo3_u1_a4 = u1 * x[4];
    const V mo3_u2_a5 = u2 * x[5];
    const V mo3_u4_a6 = u4 * x[6];
    const V mo3_u7_a7 = u7 * x[7];
    const V mo3_u25_a8 = u25 * x[8];
    const V mo3_u26_a9 = u26 * x[9];
    const V mo3_u28_a10 = u28 * x[10];
    const V mo3_u31_a11 = u31 * x[11];
    const V mo3_u16_a12 = u16 * x[12];
    const V mo3_u19_a13 = u19 * x[13];
    const V mo3_u21_a14 = u21 * x[14];
    const V mo3_u22_a15 = u22 * x[15];

    out[3] = mo3_u8_a0 + mo3_u11_a1 + mo3_u13_a2 + mo3_u14_a3 - mo3_u1_a4 - mo3_u2_a5 - mo3_u4_a6 - mo3_u7_a7 + mo3_u25_a8 + mo3_u26_a9 + mo3_u28_a10 + mo3_u31_a11 - mo3_u16_a12 - mo3_u19_a13 - mo3_u21_a14 - mo3_u22_a15;

    const V mo4_u16_a0 = u16 * x[0];
    const V mo4_u19_a1 = u19 * x[1];
    const V mo4_u21_a2 = u21 * x[2];
    const V mo4_u22_a3 = u22 * x[3];
    const V mo4_u25_a4 = u25 * x[4];
    const V mo4_u26_a5 = u26 * x[5];
    const V mo4_u28_a6 = u28 * x[6];
    const V mo4_u31_a7 = u31 * x[7];
    const V mo4_u1_a8 = u1 * x[8];
    const V mo4_u2_a9 = u2 * x[9];
    const V mo4_u4_a10 = u4 * x[10];
    const V mo4_u7_a11 = u7 * x[11];
    const V mo4_u8_a12 = u8 * x[12];
    const V mo4_u11_a13 = u11 * x[13];
    const V mo4_u13_a14 = u13 * x[14];
    const V mo4_u14_a15 = u14 * x[15];

    out[4] = mo4_u16_a0 + mo4_u19_a1 + mo4_u21_a2 + mo4_u22_a3 + mo4_u25_a4 + mo4_u26_a5 + mo4_u28_a6 + mo4_u31_a7 - mo4_u1_a8 - mo4_u2_a9 - mo4_u4_a10 - mo4_u7_a11 - mo4_u8_a12 - mo4_u11_a13 - mo4_u13_a14 - mo4_u14_a15;
