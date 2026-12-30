/* Generated from circuit C012640,
 * cayley-dickson-commutator-210-products-n4.txt by tools/circuit_body.py:
 * 210 products and 196 linear gates, of which 195 are weighted gates
 * OT_FMA(v, u, w), with 15 separate scalings and 1 negation. Inputs x, y and
 * output out. */
    const V zn = -x[0];
    out[0] = x[0] + zn;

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

    out[1] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*m_a2_b3, m_a3_b2, -2), m_a4_b5, 2), m_a5_b4, -2), m_a6_b7, -2), m_a7_b6, 2), m_a8_b9, 2), m_a9_b8, -2), m_a10_b11, -2), m_a11_b10, 2), m_a12_b13, -2), m_a13_b12, 2), m_a14_b15, 2), m_a15_b14, -2);

    const V m_a1_b3 = x[1] * y[3];
    const V m_a3_b1 = x[3] * y[1];
    const V m_a4_b6 = x[4] * y[6];
    const V m_a5_b7 = x[5] * y[7];
    const V m_a6_b4 = x[6] * y[4];
    const V m_a7_b5 = x[7] * y[5];
    const V m_a8_b10 = x[8] * y[10];
    const V m_a9_b11 = x[9] * y[11];
    const V m_a10_b8 = x[10] * y[8];
    const V m_a11_b9 = x[11] * y[9];
    const V m_a12_b14 = x[12] * y[14];
    const V m_a13_b15 = x[13] * y[15];
    const V m_a14_b12 = x[14] * y[12];
    const V m_a15_b13 = x[15] * y[13];

    out[2] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*m_a1_b3, m_a3_b1, 2), m_a4_b6, 2), m_a5_b7, 2), m_a6_b4, -2), m_a7_b5, -2), m_a8_b10, 2), m_a9_b11, 2), m_a10_b8, -2), m_a11_b9, -2), m_a12_b14, -2), m_a13_b15, -2), m_a14_b12, 2), m_a15_b13, 2);

    const V m_a1_b2 = x[1] * y[2];
    const V m_a2_b1 = x[2] * y[1];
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

    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*m_a1_b2, m_a2_b1, -2), m_a4_b7, 2), m_a5_b6, -2), m_a6_b5, 2), m_a7_b4, -2), m_a8_b11, 2), m_a9_b10, -2), m_a10_b9, 2), m_a11_b8, -2), m_a12_b15, -2), m_a13_b14, 2), m_a14_b13, -2), m_a15_b12, 2);

    const V m_a1_b5 = x[1] * y[5];
    const V m_a2_b6 = x[2] * y[6];
    const V m_a3_b7 = x[3] * y[7];
    const V m_a5_b1 = x[5] * y[1];
    const V m_a6_b2 = x[6] * y[2];
    const V m_a7_b3 = x[7] * y[3];
    const V m_a8_b12 = x[8] * y[12];
    const V m_a9_b13 = x[9] * y[13];
    const V m_a10_b14 = x[10] * y[14];
    const V m_a11_b15 = x[11] * y[15];
    const V m_a12_b8 = x[12] * y[8];
    const V m_a13_b9 = x[13] * y[9];
    const V m_a14_b10 = x[14] * y[10];
    const V m_a15_b11 = x[15] * y[11];

    out[4] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*m_a1_b5, m_a2_b6, -2), m_a3_b7, -2), m_a5_b1, 2), m_a6_b2, 2), m_a7_b3, 2), m_a8_b12, 2), m_a9_b13, 2), m_a10_b14, 2), m_a11_b15, 2), m_a12_b8, -2), m_a13_b9, -2), m_a14_b10, -2), m_a15_b11, -2);

    const V m_a1_b4 = x[1] * y[4];
    const V m_a2_b7 = x[2] * y[7];
    const V m_a3_b6 = x[3] * y[6];
    const V m_a4_b1 = x[4] * y[1];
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

    out[5] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*m_a1_b4, m_a2_b7, -2), m_a3_b6, 2), m_a4_b1, -2), m_a6_b3, -2), m_a7_b2, 2), m_a8_b13, 2), m_a9_b12, -2), m_a10_b15, 2), m_a11_b14, -2), m_a12_b9, 2), m_a13_b8, -2), m_a14_b11, 2), m_a15_b10, -2);

    const V m_a1_b7 = x[1] * y[7];
    const V m_a2_b4 = x[2] * y[4];
    const V m_a3_b5 = x[3] * y[5];
    const V m_a4_b2 = x[4] * y[2];
    const V m_a5_b3 = x[5] * y[3];
    const V m_a7_b1 = x[7] * y[1];
    const V m_a8_b14 = x[8] * y[14];
    const V m_a9_b15 = x[9] * y[15];
    const V m_a10_b12 = x[10] * y[12];
    const V m_a11_b13 = x[11] * y[13];
    const V m_a12_b10 = x[12] * y[10];
    const V m_a13_b11 = x[13] * y[11];
    const V m_a14_b8 = x[14] * y[8];
    const V m_a15_b9 = x[15] * y[9];

    out[6] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*m_a1_b7, m_a2_b4, 2), m_a3_b5, -2), m_a4_b2, -2), m_a5_b3, 2), m_a7_b1, -2), m_a8_b14, 2), m_a9_b15, -2), m_a10_b12, -2), m_a11_b13, 2), m_a12_b10, 2), m_a13_b11, -2), m_a14_b8, -2), m_a15_b9, 2);

    const V m_a1_b6 = x[1] * y[6];
    const V m_a2_b5 = x[2] * y[5];
    const V m_a3_b4 = x[3] * y[4];
    const V m_a4_b3 = x[4] * y[3];
    const V m_a5_b2 = x[5] * y[2];
    const V m_a6_b1 = x[6] * y[1];
    const V m_a8_b15 = x[8] * y[15];
    const V m_a9_b14 = x[9] * y[14];
    const V m_a10_b13 = x[10] * y[13];
    const V m_a11_b12 = x[11] * y[12];
    const V m_a12_b11 = x[12] * y[11];
    const V m_a13_b10 = x[13] * y[10];
    const V m_a14_b9 = x[14] * y[9];
    const V m_a15_b8 = x[15] * y[8];

    out[7] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*m_a1_b6, m_a2_b5, 2), m_a3_b4, 2), m_a4_b3, -2), m_a5_b2, -2), m_a6_b1, 2), m_a8_b15, 2), m_a9_b14, 2), m_a10_b13, -2), m_a11_b12, -2), m_a12_b11, 2), m_a13_b10, 2), m_a14_b9, -2), m_a15_b8, -2);

    const V m_a1_b9 = x[1] * y[9];
    const V m_a2_b10 = x[2] * y[10];
    const V m_a3_b11 = x[3] * y[11];
    const V m_a4_b12 = x[4] * y[12];
    const V m_a5_b13 = x[5] * y[13];
    const V m_a6_b14 = x[6] * y[14];
    const V m_a7_b15 = x[7] * y[15];
    const V m_a9_b1 = x[9] * y[1];
    const V m_a10_b2 = x[10] * y[2];
    const V m_a11_b3 = x[11] * y[3];
    const V m_a12_b4 = x[12] * y[4];
    const V m_a13_b5 = x[13] * y[5];
    const V m_a14_b6 = x[14] * y[6];
    const V m_a15_b7 = x[15] * y[7];

    out[8] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*m_a1_b9, m_a2_b10, -2), m_a3_b11, -2), m_a4_b12, -2), m_a5_b13, -2), m_a6_b14, -2), m_a7_b15, -2), m_a9_b1, 2), m_a10_b2, 2), m_a11_b3, 2), m_a12_b4, 2), m_a13_b5, 2), m_a14_b6, 2), m_a15_b7, 2);

    const V m_a1_b8 = x[1] * y[8];
    const V m_a2_b11 = x[2] * y[11];
    const V m_a3_b10 = x[3] * y[10];
    const V m_a4_b13 = x[4] * y[13];
    const V m_a5_b12 = x[5] * y[12];
    const V m_a6_b15 = x[6] * y[15];
    const V m_a7_b14 = x[7] * y[14];
    const V m_a8_b1 = x[8] * y[1];
    const V m_a10_b3 = x[10] * y[3];
    const V m_a11_b2 = x[11] * y[2];
    const V m_a12_b5 = x[12] * y[5];
    const V m_a13_b4 = x[13] * y[4];
    const V m_a14_b7 = x[14] * y[7];
    const V m_a15_b6 = x[15] * y[6];

    out[9] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*m_a1_b8, m_a2_b11, -2), m_a3_b10, 2), m_a4_b13, -2), m_a5_b12, 2), m_a6_b15, 2), m_a7_b14, -2), m_a8_b1, -2), m_a10_b3, -2), m_a11_b2, 2), m_a12_b5, -2), m_a13_b4, 2), m_a14_b7, 2), m_a15_b6, -2);

    const V m_a1_b11 = x[1] * y[11];
    const V m_a2_b8 = x[2] * y[8];
    const V m_a3_b9 = x[3] * y[9];
    const V m_a4_b14 = x[4] * y[14];
    const V m_a5_b15 = x[5] * y[15];
    const V m_a6_b12 = x[6] * y[12];
    const V m_a7_b13 = x[7] * y[13];
    const V m_a8_b2 = x[8] * y[2];
    const V m_a9_b3 = x[9] * y[3];
    const V m_a11_b1 = x[11] * y[1];
    const V m_a12_b6 = x[12] * y[6];
    const V m_a13_b7 = x[13] * y[7];
    const V m_a14_b4 = x[14] * y[4];
    const V m_a15_b5 = x[15] * y[5];

    out[10] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*m_a1_b11, m_a2_b8, 2), m_a3_b9, -2), m_a4_b14, -2), m_a5_b15, -2), m_a6_b12, 2), m_a7_b13, 2), m_a8_b2, -2), m_a9_b3, 2), m_a11_b1, -2), m_a12_b6, -2), m_a13_b7, -2), m_a14_b4, 2), m_a15_b5, 2);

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
    const V m_a12_b7 = x[12] * y[7];
    const V m_a13_b6 = x[13] * y[6];
    const V m_a14_b5 = x[14] * y[5];
    const V m_a15_b4 = x[15] * y[4];

    out[11] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*m_a1_b10, m_a2_b9, 2), m_a3_b8, 2), m_a4_b15, -2), m_a5_b14, 2), m_a6_b13, -2), m_a7_b12, 2), m_a8_b3, -2), m_a9_b2, -2), m_a10_b1, 2), m_a12_b7, -2), m_a13_b6, 2), m_a14_b5, -2), m_a15_b4, 2);

    const V m_a1_b13 = x[1] * y[13];
    const V m_a2_b14 = x[2] * y[14];
    const V m_a3_b15 = x[3] * y[15];
    const V m_a4_b8 = x[4] * y[8];
    const V m_a5_b9 = x[5] * y[9];
    const V m_a6_b10 = x[6] * y[10];
    const V m_a7_b11 = x[7] * y[11];
    const V m_a8_b4 = x[8] * y[4];
    const V m_a9_b5 = x[9] * y[5];
    const V m_a10_b6 = x[10] * y[6];
    const V m_a11_b7 = x[11] * y[7];
    const V m_a13_b1 = x[13] * y[1];
    const V m_a14_b2 = x[14] * y[2];
    const V m_a15_b3 = x[15] * y[3];

    out[12] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*m_a1_b13, m_a2_b14, 2), m_a3_b15, 2), m_a4_b8, 2), m_a5_b9, -2), m_a6_b10, -2), m_a7_b11, -2), m_a8_b4, -2), m_a9_b5, 2), m_a10_b6, 2), m_a11_b7, 2), m_a13_b1, -2), m_a14_b2, -2), m_a15_b3, -2);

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
    const V m_a14_b3 = x[14] * y[3];
    const V m_a15_b2 = x[15] * y[2];

    out[13] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*m_a1_b12, m_a2_b15, 2), m_a3_b14, -2), m_a4_b9, 2), m_a5_b8, 2), m_a6_b11, 2), m_a7_b10, -2), m_a8_b5, -2), m_a9_b4, -2), m_a10_b7, 2), m_a11_b6, -2), m_a12_b1, 2), m_a14_b3, 2), m_a15_b2, -2);

    const V m_a1_b15 = x[1] * y[15];
    const V m_a2_b12 = x[2] * y[12];
    const V m_a3_b13 = x[3] * y[13];
    const V m_a4_b10 = x[4] * y[10];
    const V m_a5_b11 = x[5] * y[11];
    const V m_a6_b8 = x[6] * y[8];
    const V m_a7_b9 = x[7] * y[9];
    const V m_a8_b6 = x[8] * y[6];
    const V m_a9_b7 = x[9] * y[7];
    const V m_a10_b4 = x[10] * y[4];
    const V m_a11_b5 = x[11] * y[5];
    const V m_a12_b2 = x[12] * y[2];
    const V m_a13_b3 = x[13] * y[3];
    const V m_a15_b1 = x[15] * y[1];

    out[14] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(-2*m_a1_b15, m_a2_b12, -2), m_a3_b13, 2), m_a4_b10, 2), m_a5_b11, -2), m_a6_b8, 2), m_a7_b9, 2), m_a8_b6, -2), m_a9_b7, -2), m_a10_b4, -2), m_a11_b5, 2), m_a12_b2, 2), m_a13_b3, -2), m_a15_b1, 2);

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

    out[15] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(2*m_a1_b14, m_a2_b13, -2), m_a3_b12, -2), m_a4_b11, 2), m_a5_b10, 2), m_a6_b9, -2), m_a7_b8, 2), m_a8_b7, -2), m_a9_b6, 2), m_a10_b5, -2), m_a11_b4, -2), m_a12_b3, 2), m_a13_b2, 2), m_a14_b1, -2);
