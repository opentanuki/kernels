/* Generated from circuit C000263,
 * projective-geometric-algebra-product-direct.txt by tools/circuit_body.py:
 * 192 products and 176 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    const V m_a0_b0 = x[0] * y[0];
    const V m_a2_b2 = x[2] * y[2];
    const V m_a4_b4 = x[4] * y[4];
    const V m_a6_b6 = x[6] * y[6];
    const V m_a8_b8 = x[8] * y[8];
    const V m_a10_b10 = x[10] * y[10];
    const V m_a12_b12 = x[12] * y[12];
    const V m_a14_b14 = x[14] * y[14];

    out[0] = m_a0_b0 + m_a2_b2 + m_a4_b4 - m_a6_b6 + m_a8_b8 - m_a10_b10 - m_a12_b12 - m_a14_b14;

    const V m_a0_b1 = x[0] * y[1];
    const V m_a1_b0 = x[1] * y[0];
    const V m_a2_b3 = x[2] * y[3];
    const V m_a3_b2 = x[3] * y[2];
    const V m_a4_b5 = x[4] * y[5];
    const V m_a5_b4 = x[5] * y[4];
    const V m_a6_b7 = x[6] * y[7];
    const V m_a7_b6 = x[7] * y[6];
    const V m_a8_b9 = x[8] * y[9];
    const V m_a9_b8 = x[9] * y[8];
    const V m_a10_b11 = x[10] * y[11];
    const V m_a11_b10 = x[11] * y[10];
    const V m_a12_b13 = x[12] * y[13];
    const V m_a13_b12 = x[13] * y[12];
    const V m_a14_b15 = x[14] * y[15];
    const V m_a15_b14 = x[15] * y[14];

    out[1] = m_a0_b1 + m_a1_b0 - m_a2_b3 + m_a3_b2 - m_a4_b5 + m_a5_b4 - m_a6_b7 - m_a7_b6 - m_a8_b9 + m_a9_b8 - m_a10_b11 - m_a11_b10 - m_a12_b13 - m_a13_b12 + m_a14_b15 - m_a15_b14;

    const V m_a0_b2 = x[0] * y[2];
    const V m_a2_b0 = x[2] * y[0];
    const V m_a4_b6 = x[4] * y[6];
    const V m_a6_b4 = x[6] * y[4];
    const V m_a8_b10 = x[8] * y[10];
    const V m_a10_b8 = x[10] * y[8];
    const V m_a12_b14 = x[12] * y[14];
    const V m_a14_b12 = x[14] * y[12];

    out[2] = m_a0_b2 + m_a2_b0 - m_a4_b6 + m_a6_b4 - m_a8_b10 + m_a10_b8 - m_a12_b14 - m_a14_b12;

    const V m_a0_b3 = x[0] * y[3];
    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b1 = x[2] * y[1];
    const V m_a3_b0 = x[3] * y[0];
    const V m_a4_b7 = x[4] * y[7];
    const V m_a5_b6 = x[5] * y[6];
    const V m_a6_b5 = x[6] * y[5];
    const V m_a7_b4 = x[7] * y[4];
    const V m_a8_b11 = x[8] * y[11];
    const V m_a9_b10 = x[9] * y[10];
    const V m_a10_b9 = x[10] * y[9];
    const V m_a11_b8 = x[11] * y[8];
    const V m_a12_b15 = x[12] * y[15];
    const V m_a13_b14 = x[13] * y[14];
    const V m_a14_b13 = x[14] * y[13];
    const V m_a15_b12 = x[15] * y[12];

    out[3] = m_a0_b3 + m_a1_b2 - m_a2_b1 + m_a3_b0 + m_a4_b7 - m_a5_b6 + m_a6_b5 + m_a7_b4 + m_a8_b11 - m_a9_b10 + m_a10_b9 + m_a11_b8 - m_a12_b15 - m_a13_b14 + m_a14_b13 - m_a15_b12;

    const V m_a0_b4 = x[0] * y[4];
    const V m_a2_b6 = x[2] * y[6];
    const V m_a4_b0 = x[4] * y[0];
    const V m_a6_b2 = x[6] * y[2];
    const V m_a8_b12 = x[8] * y[12];
    const V m_a10_b14 = x[10] * y[14];
    const V m_a12_b8 = x[12] * y[8];
    const V m_a14_b10 = x[14] * y[10];

    out[4] = m_a0_b4 + m_a2_b6 + m_a4_b0 - m_a6_b2 - m_a8_b12 + m_a10_b14 + m_a12_b8 + m_a14_b10;

    const V m_a0_b5 = x[0] * y[5];
    const V m_a1_b4 = x[1] * y[4];
    const V m_a2_b7 = x[2] * y[7];
    const V m_a3_b6 = x[3] * y[6];
    const V m_a4_b1 = x[4] * y[1];
    const V m_a5_b0 = x[5] * y[0];
    const V m_a6_b3 = x[6] * y[3];
    const V m_a7_b2 = x[7] * y[2];
    const V m_a8_b13 = x[8] * y[13];
    const V m_a9_b12 = x[9] * y[12];
    const V m_a10_b15 = x[10] * y[15];
    const V m_a11_b14 = x[11] * y[14];
    const V m_a12_b9 = x[12] * y[9];
    const V m_a13_b8 = x[13] * y[8];
    const V m_a14_b11 = x[14] * y[11];
    const V m_a15_b10 = x[15] * y[10];

    out[5] = m_a0_b5 + m_a1_b4 - m_a2_b7 + m_a3_b6 - m_a4_b1 + m_a5_b0 - m_a6_b3 - m_a7_b2 + m_a8_b13 - m_a9_b12 + m_a10_b15 + m_a11_b14 + m_a12_b9 + m_a13_b8 - m_a14_b11 + m_a15_b10;

    const V m_a0_b6 = x[0] * y[6];
    const V m_a2_b4 = x[2] * y[4];
    const V m_a4_b2 = x[4] * y[2];
    const V m_a6_b0 = x[6] * y[0];
    const V m_a8_b14 = x[8] * y[14];
    const V m_a10_b12 = x[10] * y[12];
    const V m_a12_b10 = x[12] * y[10];
    const V m_a14_b8 = x[14] * y[8];

    out[6] = m_a0_b6 + m_a2_b4 - m_a4_b2 + m_a6_b0 + m_a8_b14 - m_a10_b12 + m_a12_b10 + m_a14_b8;

    const V m_a0_b7 = x[0] * y[7];
    const V m_a1_b6 = x[1] * y[6];
    const V m_a2_b5 = x[2] * y[5];
    const V m_a3_b4 = x[3] * y[4];
    const V m_a4_b3 = x[4] * y[3];
    const V m_a5_b2 = x[5] * y[2];
    const V m_a6_b1 = x[6] * y[1];
    const V m_a7_b0 = x[7] * y[0];
    const V m_a8_b15 = x[8] * y[15];
    const V m_a9_b14 = x[9] * y[14];
    const V m_a10_b13 = x[10] * y[13];
    const V m_a11_b12 = x[11] * y[12];
    const V m_a12_b11 = x[12] * y[11];
    const V m_a13_b10 = x[13] * y[10];
    const V m_a14_b9 = x[14] * y[9];
    const V m_a15_b8 = x[15] * y[8];

    out[7] = m_a0_b7 + m_a1_b6 - m_a2_b5 + m_a3_b4 + m_a4_b3 - m_a5_b2 + m_a6_b1 + m_a7_b0 - m_a8_b15 + m_a9_b14 - m_a10_b13 - m_a11_b12 + m_a12_b11 + m_a13_b10 - m_a14_b9 + m_a15_b8;

    const V m_a0_b8 = x[0] * y[8];
    const V m_a2_b10 = x[2] * y[10];
    const V m_a4_b12 = x[4] * y[12];
    const V m_a6_b14 = x[6] * y[14];
    const V m_a8_b0 = x[8] * y[0];
    const V m_a10_b2 = x[10] * y[2];
    const V m_a12_b4 = x[12] * y[4];
    const V m_a14_b6 = x[14] * y[6];

    out[8] = m_a0_b8 + m_a2_b10 + m_a4_b12 - m_a6_b14 + m_a8_b0 - m_a10_b2 - m_a12_b4 - m_a14_b6;

    const V m_a0_b9 = x[0] * y[9];
    const V m_a1_b8 = x[1] * y[8];
    const V m_a2_b11 = x[2] * y[11];
    const V m_a3_b10 = x[3] * y[10];
    const V m_a4_b13 = x[4] * y[13];
    const V m_a5_b12 = x[5] * y[12];
    const V m_a6_b15 = x[6] * y[15];
    const V m_a7_b14 = x[7] * y[14];
    const V m_a8_b1 = x[8] * y[1];
    const V m_a9_b0 = x[9] * y[0];
    const V m_a10_b3 = x[10] * y[3];
    const V m_a11_b2 = x[11] * y[2];
    const V m_a12_b5 = x[12] * y[5];
    const V m_a13_b4 = x[13] * y[4];
    const V m_a14_b7 = x[14] * y[7];
    const V m_a15_b6 = x[15] * y[6];

    out[9] = m_a0_b9 + m_a1_b8 - m_a2_b11 + m_a3_b10 - m_a4_b13 + m_a5_b12 - m_a6_b15 - m_a7_b14 - m_a8_b1 + m_a9_b0 - m_a10_b3 - m_a11_b2 - m_a12_b5 - m_a13_b4 + m_a14_b7 - m_a15_b6;

    const V m_a0_b10 = x[0] * y[10];
    const V m_a2_b8 = x[2] * y[8];
    const V m_a4_b14 = x[4] * y[14];
    const V m_a6_b12 = x[6] * y[12];
    const V m_a8_b2 = x[8] * y[2];
    const V m_a10_b0 = x[10] * y[0];
    const V m_a12_b6 = x[12] * y[6];
    const V m_a14_b4 = x[14] * y[4];

    out[10] = m_a0_b10 + m_a2_b8 - m_a4_b14 + m_a6_b12 - m_a8_b2 + m_a10_b0 - m_a12_b6 - m_a14_b4;

    const V m_a0_b11 = x[0] * y[11];
    const V m_a1_b10 = x[1] * y[10];
    const V m_a2_b9 = x[2] * y[9];
    const V m_a3_b8 = x[3] * y[8];
    const V m_a4_b15 = x[4] * y[15];
    const V m_a5_b14 = x[5] * y[14];
    const V m_a6_b13 = x[6] * y[13];
    const V m_a7_b12 = x[7] * y[12];
    const V m_a8_b3 = x[8] * y[3];
    const V m_a9_b2 = x[9] * y[2];
    const V m_a10_b1 = x[10] * y[1];
    const V m_a11_b0 = x[11] * y[0];
    const V m_a12_b7 = x[12] * y[7];
    const V m_a13_b6 = x[13] * y[6];
    const V m_a14_b5 = x[14] * y[5];
    const V m_a15_b4 = x[15] * y[4];

    out[11] = m_a0_b11 + m_a1_b10 - m_a2_b9 + m_a3_b8 + m_a4_b15 - m_a5_b14 + m_a6_b13 + m_a7_b12 + m_a8_b3 - m_a9_b2 + m_a10_b1 + m_a11_b0 - m_a12_b7 - m_a13_b6 + m_a14_b5 - m_a15_b4;

    const V m_a0_b12 = x[0] * y[12];
    const V m_a2_b14 = x[2] * y[14];
    const V m_a4_b8 = x[4] * y[8];
    const V m_a6_b10 = x[6] * y[10];
    const V m_a8_b4 = x[8] * y[4];
    const V m_a10_b6 = x[10] * y[6];
    const V m_a12_b0 = x[12] * y[0];
    const V m_a14_b2 = x[14] * y[2];

    out[12] = m_a0_b12 + m_a2_b14 + m_a4_b8 - m_a6_b10 - m_a8_b4 + m_a10_b6 + m_a12_b0 + m_a14_b2;

    const V m_a0_b13 = x[0] * y[13];
    const V m_a1_b12 = x[1] * y[12];
    const V m_a2_b15 = x[2] * y[15];
    const V m_a3_b14 = x[3] * y[14];
    const V m_a4_b9 = x[4] * y[9];
    const V m_a5_b8 = x[5] * y[8];
    const V m_a6_b11 = x[6] * y[11];
    const V m_a7_b10 = x[7] * y[10];
    const V m_a8_b5 = x[8] * y[5];
    const V m_a9_b4 = x[9] * y[4];
    const V m_a10_b7 = x[10] * y[7];
    const V m_a11_b6 = x[11] * y[6];
    const V m_a12_b1 = x[12] * y[1];
    const V m_a13_b0 = x[13] * y[0];
    const V m_a14_b3 = x[14] * y[3];
    const V m_a15_b2 = x[15] * y[2];

    out[13] = m_a0_b13 + m_a1_b12 - m_a2_b15 + m_a3_b14 - m_a4_b9 + m_a5_b8 - m_a6_b11 - m_a7_b10 + m_a8_b5 - m_a9_b4 + m_a10_b7 + m_a11_b6 + m_a12_b1 + m_a13_b0 - m_a14_b3 + m_a15_b2;

    const V m_a0_b14 = x[0] * y[14];
    const V m_a2_b12 = x[2] * y[12];
    const V m_a4_b10 = x[4] * y[10];
    const V m_a6_b8 = x[6] * y[8];
    const V m_a8_b6 = x[8] * y[6];
    const V m_a10_b4 = x[10] * y[4];
    const V m_a12_b2 = x[12] * y[2];
    const V m_a14_b0 = x[14] * y[0];

    out[14] = m_a0_b14 + m_a2_b12 - m_a4_b10 + m_a6_b8 + m_a8_b6 - m_a10_b4 + m_a12_b2 + m_a14_b0;

    const V m_a0_b15 = x[0] * y[15];
    const V m_a1_b14 = x[1] * y[14];
    const V m_a2_b13 = x[2] * y[13];
    const V m_a3_b12 = x[3] * y[12];
    const V m_a4_b11 = x[4] * y[11];
    const V m_a5_b10 = x[5] * y[10];
    const V m_a6_b9 = x[6] * y[9];
    const V m_a7_b8 = x[7] * y[8];
    const V m_a8_b7 = x[8] * y[7];
    const V m_a9_b6 = x[9] * y[6];
    const V m_a10_b5 = x[10] * y[5];
    const V m_a11_b4 = x[11] * y[4];
    const V m_a12_b3 = x[12] * y[3];
    const V m_a13_b2 = x[13] * y[2];
    const V m_a14_b1 = x[14] * y[1];
    const V m_a15_b0 = x[15] * y[0];

    out[15] = m_a0_b15 + m_a1_b14 - m_a2_b13 + m_a3_b12 + m_a4_b11 - m_a5_b10 + m_a6_b9 + m_a7_b8 - m_a8_b7 + m_a9_b6 - m_a10_b5 - m_a11_b4 + m_a12_b3 + m_a13_b2 - m_a14_b1 + m_a15_b0;
