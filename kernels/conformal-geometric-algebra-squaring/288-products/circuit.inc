/* Generated from circuit C012443,
 * conformal-geometric-algebra-squaring-288-products.txt by
 * tools/circuit_body.py: 288 products and 256 linear gates, of which 225 are
 * weighted gates OT_FMA(v, u, w), with 31 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V mo0_a0_a0 = x[0] * x[0];
    const V mo0_a1_a1 = x[1] * x[1];
    const V mo0_a2_a2 = x[2] * x[2];
    const V mo0_a3_a3 = x[3] * x[3];
    const V mo0_a4_a4 = x[4] * x[4];
    const V mo0_a5_a5 = x[5] * x[5];
    const V mo0_a6_a6 = x[6] * x[6];
    const V mo0_a7_a7 = x[7] * x[7];
    const V mo0_a8_a8 = x[8] * x[8];
    const V mo0_a9_a9 = x[9] * x[9];
    const V mo0_a10_a10 = x[10] * x[10];
    const V mo0_a11_a11 = x[11] * x[11];
    const V mo0_a12_a12 = x[12] * x[12];
    const V mo0_a13_a13 = x[13] * x[13];
    const V mo0_a14_a14 = x[14] * x[14];
    const V mo0_a15_a15 = x[15] * x[15];
    const V mo0_a16_a16 = x[16] * x[16];
    const V mo0_a17_a17 = x[17] * x[17];
    const V mo0_a18_a18 = x[18] * x[18];
    const V mo0_a19_a19 = x[19] * x[19];
    const V mo0_a20_a20 = x[20] * x[20];
    const V mo0_a21_a21 = x[21] * x[21];
    const V mo0_a22_a22 = x[22] * x[22];
    const V mo0_a23_a23 = x[23] * x[23];
    const V mo0_a24_a24 = x[24] * x[24];
    const V mo0_a25_a25 = x[25] * x[25];
    const V mo0_a26_a26 = x[26] * x[26];
    const V mo0_a27_a27 = x[27] * x[27];
    const V mo0_a28_a28 = x[28] * x[28];
    const V mo0_a29_a29 = x[29] * x[29];
    const V mo0_a30_a30 = x[30] * x[30];
    const V mo0_a31_a31 = x[31] * x[31];

    out[0] = mo0_a0_a0 + mo0_a1_a1 + mo0_a2_a2 - mo0_a3_a3 + mo0_a4_a4 - mo0_a5_a5 - mo0_a6_a6 - mo0_a7_a7 + mo0_a8_a8 - mo0_a9_a9 - mo0_a10_a10 - mo0_a11_a11 - mo0_a12_a12 - mo0_a13_a13 - mo0_a14_a14 + mo0_a15_a15 - mo0_a16_a16 + mo0_a17_a17 + mo0_a18_a18 + mo0_a19_a19 + mo0_a20_a20 + mo0_a21_a21 + mo0_a22_a22 - mo0_a23_a23 + mo0_a24_a24 + mo0_a25_a25 + mo0_a26_a26 - mo0_a27_a27 + mo0_a28_a28 - mo0_a29_a29 - mo0_a30_a30 - mo0_a31_a31;

    const V mo1_a0_a1 = x[0] * x[1];
    const V mo1_a6_a7 = x[6] * x[7];
    const V mo1_a10_a11 = x[10] * x[11];
    const V mo1_a12_a13 = x[12] * x[13];
    const V mo1_a18_a19 = x[18] * x[19];
    const V mo1_a20_a21 = x[20] * x[21];
    const V mo1_a24_a25 = x[24] * x[25];
    const V mo1_a30_a31 = x[30] * x[31];

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo1_a0_a1, mo1_a6_a7, -2), mo1_a10_a11, -2), mo1_a12_a13, -2), mo1_a18_a19, 2), mo1_a20_a21, 2), mo1_a24_a25, 2), mo1_a30_a31, -2);

    const V mo2_a0_a2 = x[0] * x[2];
    const V mo2_a5_a7 = x[5] * x[7];
    const V mo2_a9_a11 = x[9] * x[11];
    const V mo2_a12_a14 = x[12] * x[14];
    const V mo2_a17_a19 = x[17] * x[19];
    const V mo2_a20_a22 = x[20] * x[22];
    const V mo2_a24_a26 = x[24] * x[26];
    const V mo2_a29_a31 = x[29] * x[31];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo2_a0_a2, mo2_a5_a7, 2), mo2_a9_a11, 2), mo2_a12_a14, -2), mo2_a17_a19, -2), mo2_a20_a22, 2), mo2_a24_a26, 2), mo2_a29_a31, 2);

    const V mo3_a0_a3 = x[0] * x[3];
    const V mo3_a4_a7 = x[4] * x[7];
    const V mo3_a8_a11 = x[8] * x[11];
    const V mo3_a12_a15 = x[12] * x[15];
    const V mo3_a16_a19 = x[16] * x[19];
    const V mo3_a20_a23 = x[20] * x[23];
    const V mo3_a24_a27 = x[24] * x[27];
    const V mo3_a28_a31 = x[28] * x[31];

    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo3_a0_a3, mo3_a4_a7, 2), mo3_a8_a11, 2), mo3_a12_a15, -2), mo3_a16_a19, -2), mo3_a20_a23, 2), mo3_a24_a27, 2), mo3_a28_a31, 2);

    const V mo4_a0_a4 = x[0] * x[4];
    const V mo4_a3_a7 = x[3] * x[7];
    const V mo4_a9_a13 = x[9] * x[13];
    const V mo4_a10_a14 = x[10] * x[14];
    const V mo4_a17_a21 = x[17] * x[21];
    const V mo4_a18_a22 = x[18] * x[22];
    const V mo4_a24_a28 = x[24] * x[28];
    const V mo4_a27_a31 = x[27] * x[31];

    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo4_a0_a4, mo4_a3_a7, -2), mo4_a9_a13, 2), mo4_a10_a14, 2), mo4_a17_a21, -2), mo4_a18_a22, -2), mo4_a24_a28, 2), mo4_a27_a31, -2);

    const V mo5_a0_a5 = x[0] * x[5];
    const V mo5_a2_a7 = x[2] * x[7];
    const V mo5_a8_a13 = x[8] * x[13];
    const V mo5_a10_a15 = x[10] * x[15];
    const V mo5_a16_a21 = x[16] * x[21];
    const V mo5_a18_a23 = x[18] * x[23];
    const V mo5_a24_a29 = x[24] * x[29];
    const V mo5_a26_a31 = x[26] * x[31];

    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo5_a0_a5, mo5_a2_a7, -2), mo5_a8_a13, 2), mo5_a10_a15, 2), mo5_a16_a21, -2), mo5_a18_a23, -2), mo5_a24_a29, 2), mo5_a26_a31, -2);

    const V mo6_a0_a6 = x[0] * x[6];
    const V mo6_a1_a7 = x[1] * x[7];
    const V mo6_a8_a14 = x[8] * x[14];
    const V mo6_a9_a15 = x[9] * x[15];
    const V mo6_a16_a22 = x[16] * x[22];
    const V mo6_a17_a23 = x[17] * x[23];
    const V mo6_a24_a30 = x[24] * x[30];
    const V mo6_a25_a31 = x[25] * x[31];

    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo6_a0_a6, mo6_a1_a7, 2), mo6_a8_a14, 2), mo6_a9_a15, -2), mo6_a16_a22, -2), mo6_a17_a23, 2), mo6_a24_a30, 2), mo6_a25_a31, 2);

    const V mo7_a0_a7 = x[0] * x[7];
    const V mo7_a1_a6 = x[1] * x[6];
    const V mo7_a2_a5 = x[2] * x[5];
    const V mo7_a3_a4 = x[3] * x[4];
    const V mo7_a24_a31 = x[24] * x[31];
    const V mo7_a25_a30 = x[25] * x[30];
    const V mo7_a26_a29 = x[26] * x[29];
    const V mo7_a27_a28 = x[27] * x[28];

    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo7_a0_a7, mo7_a1_a6, 2), mo7_a2_a5, -2), mo7_a3_a4, 2), mo7_a24_a31, 2), mo7_a25_a30, 2), mo7_a26_a29, -2), mo7_a27_a28, 2);

    const V mo8_a0_a8 = x[0] * x[8];
    const V mo8_a3_a11 = x[3] * x[11];
    const V mo8_a5_a13 = x[5] * x[13];
    const V mo8_a6_a14 = x[6] * x[14];
    const V mo8_a17_a25 = x[17] * x[25];
    const V mo8_a18_a26 = x[18] * x[26];
    const V mo8_a20_a28 = x[20] * x[28];
    const V mo8_a23_a31 = x[23] * x[31];

    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo8_a0_a8, mo8_a3_a11, -2), mo8_a5_a13, -2), mo8_a6_a14, -2), mo8_a17_a25, -2), mo8_a18_a26, -2), mo8_a20_a28, -2), mo8_a23_a31, 2);

    const V mo9_a0_a9 = x[0] * x[9];
    const V mo9_a2_a11 = x[2] * x[11];
    const V mo9_a4_a13 = x[4] * x[13];
    const V mo9_a6_a15 = x[6] * x[15];
    const V mo9_a16_a25 = x[16] * x[25];
    const V mo9_a18_a27 = x[18] * x[27];
    const V mo9_a20_a29 = x[20] * x[29];
    const V mo9_a22_a31 = x[22] * x[31];

    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo9_a0_a9, mo9_a2_a11, -2), mo9_a4_a13, -2), mo9_a6_a15, -2), mo9_a16_a25, -2), mo9_a18_a27, -2), mo9_a20_a29, -2), mo9_a22_a31, 2);

    const V mo10_a0_a10 = x[0] * x[10];
    const V mo10_a1_a11 = x[1] * x[11];
    const V mo10_a4_a14 = x[4] * x[14];
    const V mo10_a5_a15 = x[5] * x[15];
    const V mo10_a16_a26 = x[16] * x[26];
    const V mo10_a17_a27 = x[17] * x[27];
    const V mo10_a20_a30 = x[20] * x[30];
    const V mo10_a21_a31 = x[21] * x[31];

    out[10] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo10_a0_a10, mo10_a1_a11, 2), mo10_a4_a14, -2), mo10_a5_a15, 2), mo10_a16_a26, -2), mo10_a17_a27, 2), mo10_a20_a30, -2), mo10_a21_a31, -2);

    const V mo11_a0_a11 = x[0] * x[11];
    const V mo11_a1_a10 = x[1] * x[10];
    const V mo11_a2_a9 = x[2] * x[9];
    const V mo11_a3_a8 = x[3] * x[8];
    const V mo11_a20_a31 = x[20] * x[31];
    const V mo11_a21_a30 = x[21] * x[30];
    const V mo11_a22_a29 = x[22] * x[29];
    const V mo11_a23_a28 = x[23] * x[28];

    out[11] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo11_a0_a11, mo11_a1_a10, 2), mo11_a2_a9, -2), mo11_a3_a8, 2), mo11_a20_a31, -2), mo11_a21_a30, -2), mo11_a22_a29, 2), mo11_a23_a28, -2);

    const V mo12_a0_a12 = x[0] * x[12];
    const V mo12_a1_a13 = x[1] * x[13];
    const V mo12_a2_a14 = x[2] * x[14];
    const V mo12_a3_a15 = x[3] * x[15];
    const V mo12_a16_a28 = x[16] * x[28];
    const V mo12_a17_a29 = x[17] * x[29];
    const V mo12_a18_a30 = x[18] * x[30];
    const V mo12_a19_a31 = x[19] * x[31];

    out[12] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo12_a0_a12, mo12_a1_a13, 2), mo12_a2_a14, 2), mo12_a3_a15, -2), mo12_a16_a28, -2), mo12_a17_a29, 2), mo12_a18_a30, 2), mo12_a19_a31, 2);

    const V mo13_a0_a13 = x[0] * x[13];
    const V mo13_a1_a12 = x[1] * x[12];
    const V mo13_a4_a9 = x[4] * x[9];
    const V mo13_a5_a8 = x[5] * x[8];
    const V mo13_a18_a31 = x[18] * x[31];
    const V mo13_a19_a30 = x[19] * x[30];
    const V mo13_a22_a27 = x[22] * x[27];
    const V mo13_a23_a26 = x[23] * x[26];

    out[13] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo13_a0_a13, mo13_a1_a12, 2), mo13_a4_a9, -2), mo13_a5_a8, 2), mo13_a18_a31, 2), mo13_a19_a30, 2), mo13_a22_a27, -2), mo13_a23_a26, 2);

    const V mo14_a0_a14 = x[0] * x[14];
    const V mo14_a2_a12 = x[2] * x[12];
    const V mo14_a4_a10 = x[4] * x[10];
    const V mo14_a6_a8 = x[6] * x[8];
    const V mo14_a17_a31 = x[17] * x[31];
    const V mo14_a19_a29 = x[19] * x[29];
    const V mo14_a21_a27 = x[21] * x[27];
    const V mo14_a23_a25 = x[23] * x[25];

    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo14_a0_a14, mo14_a2_a12, 2), mo14_a4_a10, -2), mo14_a6_a8, 2), mo14_a17_a31, -2), mo14_a19_a29, -2), mo14_a21_a27, 2), mo14_a23_a25, -2);

    const V mo15_a0_a15 = x[0] * x[15];
    const V mo15_a3_a12 = x[3] * x[12];
    const V mo15_a5_a10 = x[5] * x[10];
    const V mo15_a6_a9 = x[6] * x[9];
    const V mo15_a16_a31 = x[16] * x[31];
    const V mo15_a19_a28 = x[19] * x[28];
    const V mo15_a21_a26 = x[21] * x[26];
    const V mo15_a22_a25 = x[22] * x[25];

    out[15] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo15_a0_a15, mo15_a3_a12, 2), mo15_a5_a10, -2), mo15_a6_a9, 2), mo15_a16_a31, -2), mo15_a19_a28, -2), mo15_a21_a26, 2), mo15_a22_a25, -2);

    const V mo16_a0_a16 = x[0] * x[16];
    const V mo16_a3_a19 = x[3] * x[19];
    const V mo16_a5_a21 = x[5] * x[21];
    const V mo16_a6_a22 = x[6] * x[22];
    const V mo16_a9_a25 = x[9] * x[25];
    const V mo16_a10_a26 = x[10] * x[26];
    const V mo16_a12_a28 = x[12] * x[28];
    const V mo16_a15_a31 = x[15] * x[31];

    out[16] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo16_a0_a16, mo16_a3_a19, -2), mo16_a5_a21, -2), mo16_a6_a22, -2), mo16_a9_a25, -2), mo16_a10_a26, -2), mo16_a12_a28, -2), mo16_a15_a31, 2);

    const V mo17_a0_a17 = x[0] * x[17];
    const V mo17_a2_a19 = x[2] * x[19];
    const V mo17_a4_a21 = x[4] * x[21];
    const V mo17_a6_a23 = x[6] * x[23];
    const V mo17_a8_a25 = x[8] * x[25];
    const V mo17_a10_a27 = x[10] * x[27];
    const V mo17_a12_a29 = x[12] * x[29];
    const V mo17_a14_a31 = x[14] * x[31];

    out[17] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo17_a0_a17, mo17_a2_a19, -2), mo17_a4_a21, -2), mo17_a6_a23, -2), mo17_a8_a25, -2), mo17_a10_a27, -2), mo17_a12_a29, -2), mo17_a14_a31, 2);

    const V mo18_a0_a18 = x[0] * x[18];
    const V mo18_a1_a19 = x[1] * x[19];
    const V mo18_a4_a22 = x[4] * x[22];
    const V mo18_a5_a23 = x[5] * x[23];
    const V mo18_a8_a26 = x[8] * x[26];
    const V mo18_a9_a27 = x[9] * x[27];
    const V mo18_a12_a30 = x[12] * x[30];
    const V mo18_a13_a31 = x[13] * x[31];

    out[18] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo18_a0_a18, mo18_a1_a19, 2), mo18_a4_a22, -2), mo18_a5_a23, 2), mo18_a8_a26, -2), mo18_a9_a27, 2), mo18_a12_a30, -2), mo18_a13_a31, -2);

    const V mo19_a0_a19 = x[0] * x[19];
    const V mo19_a1_a18 = x[1] * x[18];
    const V mo19_a2_a17 = x[2] * x[17];
    const V mo19_a3_a16 = x[3] * x[16];
    const V mo19_a12_a31 = x[12] * x[31];
    const V mo19_a13_a30 = x[13] * x[30];
    const V mo19_a14_a29 = x[14] * x[29];
    const V mo19_a15_a28 = x[15] * x[28];

    out[19] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo19_a0_a19, mo19_a1_a18, 2), mo19_a2_a17, -2), mo19_a3_a16, 2), mo19_a12_a31, -2), mo19_a13_a30, -2), mo19_a14_a29, 2), mo19_a15_a28, -2);

    const V mo20_a0_a20 = x[0] * x[20];
    const V mo20_a1_a21 = x[1] * x[21];
    const V mo20_a2_a22 = x[2] * x[22];
    const V mo20_a3_a23 = x[3] * x[23];
    const V mo20_a8_a28 = x[8] * x[28];
    const V mo20_a9_a29 = x[9] * x[29];
    const V mo20_a10_a30 = x[10] * x[30];
    const V mo20_a11_a31 = x[11] * x[31];

    out[20] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo20_a0_a20, mo20_a1_a21, 2), mo20_a2_a22, 2), mo20_a3_a23, -2), mo20_a8_a28, -2), mo20_a9_a29, 2), mo20_a10_a30, 2), mo20_a11_a31, 2);

    const V mo21_a0_a21 = x[0] * x[21];
    const V mo21_a1_a20 = x[1] * x[20];
    const V mo21_a4_a17 = x[4] * x[17];
    const V mo21_a5_a16 = x[5] * x[16];
    const V mo21_a10_a31 = x[10] * x[31];
    const V mo21_a11_a30 = x[11] * x[30];
    const V mo21_a14_a27 = x[14] * x[27];
    const V mo21_a15_a26 = x[15] * x[26];

    out[21] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo21_a0_a21, mo21_a1_a20, 2), mo21_a4_a17, -2), mo21_a5_a16, 2), mo21_a10_a31, 2), mo21_a11_a30, 2), mo21_a14_a27, -2), mo21_a15_a26, 2);

    const V mo22_a0_a22 = x[0] * x[22];
    const V mo22_a2_a20 = x[2] * x[20];
    const V mo22_a4_a18 = x[4] * x[18];
    const V mo22_a6_a16 = x[6] * x[16];
    const V mo22_a9_a31 = x[9] * x[31];
    const V mo22_a11_a29 = x[11] * x[29];
    const V mo22_a13_a27 = x[13] * x[27];
    const V mo22_a15_a25 = x[15] * x[25];

    out[22] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo22_a0_a22, mo22_a2_a20, 2), mo22_a4_a18, -2), mo22_a6_a16, 2), mo22_a9_a31, -2), mo22_a11_a29, -2), mo22_a13_a27, 2), mo22_a15_a25, -2);

    const V mo23_a0_a23 = x[0] * x[23];
    const V mo23_a3_a20 = x[3] * x[20];
    const V mo23_a5_a18 = x[5] * x[18];
    const V mo23_a6_a17 = x[6] * x[17];
    const V mo23_a8_a31 = x[8] * x[31];
    const V mo23_a11_a28 = x[11] * x[28];
    const V mo23_a13_a26 = x[13] * x[26];
    const V mo23_a14_a25 = x[14] * x[25];

    out[23] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo23_a0_a23, mo23_a3_a20, 2), mo23_a5_a18, -2), mo23_a6_a17, 2), mo23_a8_a31, -2), mo23_a11_a28, -2), mo23_a13_a26, 2), mo23_a14_a25, -2);

    const V mo24_a0_a24 = x[0] * x[24];
    const V mo24_a1_a25 = x[1] * x[25];
    const V mo24_a2_a26 = x[2] * x[26];
    const V mo24_a3_a27 = x[3] * x[27];
    const V mo24_a4_a28 = x[4] * x[28];
    const V mo24_a5_a29 = x[5] * x[29];
    const V mo24_a6_a30 = x[6] * x[30];
    const V mo24_a7_a31 = x[7] * x[31];

    out[24] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo24_a0_a24, mo24_a1_a25, 2), mo24_a2_a26, 2), mo24_a3_a27, -2), mo24_a4_a28, 2), mo24_a5_a29, -2), mo24_a6_a30, -2), mo24_a7_a31, -2);

    const V mo25_a0_a25 = x[0] * x[25];
    const V mo25_a1_a24 = x[1] * x[24];
    const V mo25_a6_a31 = x[6] * x[31];
    const V mo25_a7_a30 = x[7] * x[30];
    const V mo25_a8_a17 = x[8] * x[17];
    const V mo25_a9_a16 = x[9] * x[16];
    const V mo25_a14_a23 = x[14] * x[23];
    const V mo25_a15_a22 = x[15] * x[22];

    out[25] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo25_a0_a25, mo25_a1_a24, 2), mo25_a6_a31, -2), mo25_a7_a30, -2), mo25_a8_a17, -2), mo25_a9_a16, 2), mo25_a14_a23, 2), mo25_a15_a22, -2);

    const V mo26_a0_a26 = x[0] * x[26];
    const V mo26_a2_a24 = x[2] * x[24];
    const V mo26_a5_a31 = x[5] * x[31];
    const V mo26_a7_a29 = x[7] * x[29];
    const V mo26_a8_a18 = x[8] * x[18];
    const V mo26_a10_a16 = x[10] * x[16];
    const V mo26_a13_a23 = x[13] * x[23];
    const V mo26_a15_a21 = x[15] * x[21];

    out[26] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo26_a0_a26, mo26_a2_a24, 2), mo26_a5_a31, 2), mo26_a7_a29, 2), mo26_a8_a18, -2), mo26_a10_a16, 2), mo26_a13_a23, -2), mo26_a15_a21, 2);

    const V mo27_a0_a27 = x[0] * x[27];
    const V mo27_a3_a24 = x[3] * x[24];
    const V mo27_a4_a31 = x[4] * x[31];
    const V mo27_a7_a28 = x[7] * x[28];
    const V mo27_a9_a18 = x[9] * x[18];
    const V mo27_a10_a17 = x[10] * x[17];
    const V mo27_a13_a22 = x[13] * x[22];
    const V mo27_a14_a21 = x[14] * x[21];

    out[27] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo27_a0_a27, mo27_a3_a24, 2), mo27_a4_a31, 2), mo27_a7_a28, 2), mo27_a9_a18, -2), mo27_a10_a17, 2), mo27_a13_a22, -2), mo27_a14_a21, 2);

    const V mo28_a0_a28 = x[0] * x[28];
    const V mo28_a3_a31 = x[3] * x[31];
    const V mo28_a4_a24 = x[4] * x[24];
    const V mo28_a7_a27 = x[7] * x[27];
    const V mo28_a8_a20 = x[8] * x[20];
    const V mo28_a11_a23 = x[11] * x[23];
    const V mo28_a12_a16 = x[12] * x[16];
    const V mo28_a15_a19 = x[15] * x[19];

    out[28] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo28_a0_a28, mo28_a3_a31, -2), mo28_a4_a24, 2), mo28_a7_a27, -2), mo28_a8_a20, -2), mo28_a11_a23, 2), mo28_a12_a16, 2), mo28_a15_a19, -2);

    const V mo29_a0_a29 = x[0] * x[29];
    const V mo29_a2_a31 = x[2] * x[31];
    const V mo29_a5_a24 = x[5] * x[24];
    const V mo29_a7_a26 = x[7] * x[26];
    const V mo29_a9_a20 = x[9] * x[20];
    const V mo29_a11_a22 = x[11] * x[22];
    const V mo29_a12_a17 = x[12] * x[17];
    const V mo29_a14_a19 = x[14] * x[19];

    out[29] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo29_a0_a29, mo29_a2_a31, -2), mo29_a5_a24, 2), mo29_a7_a26, -2), mo29_a9_a20, -2), mo29_a11_a22, 2), mo29_a12_a17, 2), mo29_a14_a19, -2);

    const V mo30_a0_a30 = x[0] * x[30];
    const V mo30_a1_a31 = x[1] * x[31];
    const V mo30_a6_a24 = x[6] * x[24];
    const V mo30_a7_a25 = x[7] * x[25];
    const V mo30_a10_a20 = x[10] * x[20];
    const V mo30_a11_a21 = x[11] * x[21];
    const V mo30_a12_a18 = x[12] * x[18];
    const V mo30_a13_a19 = x[13] * x[19];

    out[30] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo30_a0_a30, mo30_a1_a31, 2), mo30_a6_a24, 2), mo30_a7_a25, 2), mo30_a10_a20, -2), mo30_a11_a21, -2), mo30_a12_a18, 2), mo30_a13_a19, 2);

    const V mo31_a0_a31 = x[0] * x[31];
    const V mo31_a1_a30 = x[1] * x[30];
    const V mo31_a2_a29 = x[2] * x[29];
    const V mo31_a3_a28 = x[3] * x[28];
    const V mo31_a4_a27 = x[4] * x[27];
    const V mo31_a5_a26 = x[5] * x[26];
    const V mo31_a6_a25 = x[6] * x[25];
    const V mo31_a7_a24 = x[7] * x[24];
    const V mo31_a8_a23 = x[8] * x[23];
    const V mo31_a9_a22 = x[9] * x[22];
    const V mo31_a10_a21 = x[10] * x[21];
    const V mo31_a11_a20 = x[11] * x[20];
    const V mo31_a12_a19 = x[12] * x[19];
    const V mo31_a13_a18 = x[13] * x[18];
    const V mo31_a14_a17 = x[14] * x[17];
    const V mo31_a15_a16 = x[15] * x[16];

    out[31] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*mo31_a0_a31, mo31_a1_a30, 2), mo31_a2_a29, -2), mo31_a3_a28, 2), mo31_a4_a27, 2), mo31_a5_a26, -2), mo31_a6_a25, 2), mo31_a7_a24, 2), mo31_a8_a23, -2), mo31_a9_a22, 2), mo31_a10_a21, -2), mo31_a11_a20, -2), mo31_a12_a19, 2), mo31_a13_a18, 2), mo31_a14_a17, -2), mo31_a15_a16, 2);
