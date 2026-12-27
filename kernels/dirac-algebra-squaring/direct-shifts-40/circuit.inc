/* Generated from circuit C003354,
 * dirac-algebra-squaring-direct-shifts-40.txt by tools/circuit_body.py: 40
 * products and 126 linear gates, of which 35 are weighted gates OT_FMA(v, u,
 * w), with 15 separate scalings and 1 negation. Inputs x and output out. */
    const V w8 = x[0] + x[1];
    const V w9 = x[7] + x[6];
    const V w10 = x[11] + x[10];
    const V w11 = x[12] + x[13];
    const V w12 = x[0] - x[1];
    const V w13 = x[7] - x[6];
    const V w14 = x[11] - x[10];
    const V w15 = x[12] - x[13];
    const V u = w8 - w11;
    const V v = w12 - w14;
    const V w16 = u + w9;
    const V w17 = u - w9;

    const V w18 = w16 * w17;
    const V H2 = w10 * w10;
    const V J = u * w11;

    const V w21 = OT_FMA(w18 - H2, J, 2);

    const V w22 = w8 * w9;

    const V UU = OT_FMA(w8, w14, -2);

    const V w23 = UU * w10;

    const V w25 = v + w13;
    const V w26 = v - w13;

    const V w27 = w25 * w26;
    const V G = v * w14;
    const V H = w15 * w15;

    const V w30 = OT_FMA(w27 - H, G, 2);

    const V w31 = w12 * w13;

    const V w32 = G - H2;
    const V v_V = OT_FMA(w12, w11, -2);

    const V w33 = v_V * w15;

    const V w24 = J - H;
    const V w34 = OT_FMA(0.5f*w21, w30, 0.5f);
    const V ag = x[7] + x[11];
    const V sum = ag + x[12];
    const V h0 = x[0] + sum;
    const V base = x[0] - sum;
    const V h1 = base + w14 + w11;
    const V h2 = base + w9 + w15;
    const V h3 = base + w13 + w10;
    const V B0 = x[3] + x[2];
    const V C0 = x[3] - x[2];

    const V D0 = B0 * C0;
    const V T3 = x[3] * h0;
    const V T2 = x[2] * h0;

    const V B1 = x[5] + x[4];
    const V C1 = x[5] - x[4];

    const V D1 = B1 * C1;
    const V T5 = x[5] * h1;
    const V T4 = x[4] * h1;

    const V B2 = x[9] + x[8];
    const V C2 = x[9] - x[8];

    const V D2 = B2 * C2;
    const V T9 = x[9] * h2;
    const V T8 = x[8] * h2;

    const V B3 = x[14] + x[15];
    const V C3 = x[14] - x[15];

    const V D3 = B3 * C3;
    const V T14 = x[14] * h3;
    const V T15 = x[15] * h3;

    const V r7 = x[3] + x[4];
    const V q7 = x[2] + x[5];
    const V u7 = B0 + B1;
    const V v7 = C0 - C1;

    const V m7 = x[7] * r7;
    const V t7 = x[7] * q7;
    const V e7 = u7 * v7;

    const V r11 = OT_FMA(2*x[3], x[8], 2);
    const V q11 = x[2] + x[9];
    const V f11 = OT_FMA(0.5f*r11, x[11], 2);
    const V u11 = f11 + q11;
    const V v11 = f11 - q11;

    const V m11 = x[11] * r11;
    const V t11 = x[11] * q11;
    const V e11 = u11 * v11;

    const V r12 = OT_FMA(2*x[3], x[15], 2);
    const V q12 = x[2] + x[14];
    const V f12 = OT_FMA(0.5f*r12, x[12], 2);
    const V u12 = f12 + q12;
    const V v12 = f12 - q12;

    const V m12 = x[12] * r12;
    const V t12 = x[12] * q12;
    const V e12 = u12 * v12;

    const V r13 = OT_FMA(2*x[5], x[8], 2);
    const V q13 = x[4] + x[9];
    const V f13 = OT_FMA(0.5f*r13, x[13], 2);
    const V u13 = f13 + q13;
    const V v13 = f13 - q13;

    const V m13 = x[13] * r13;
    const V t13 = x[13] * q13;
    const V e13 = u13 * v13;

    const V r10 = OT_FMA(2*x[5], x[15], 2);
    const V q10 = x[4] + x[14];
    const V f10 = OT_FMA(0.5f*r10, x[10], 2);
    const V u10 = f10 + q10;
    const V v10 = f10 - q10;

    const V m10 = x[10] * r10;
    const V t10 = x[10] * q10;
    const V e10 = u10 * v10;

    const V r6 = x[9] + x[15];
    const V q6 = x[8] + x[14];
    const V u6 = B2 + B3;
    const V v6 = C2 - C3;

    const V m6 = x[6] * r6;
    const V t6 = x[6] * q6;
    const V e6 = u6 * v6;

    out[0] = w34 + D0 + D1 + D2 + D3;
    out[1] = w21 - w34;
    out[2] = OT_FMA(OT_FMA(OT_FMA(2*T2, t7, -2), t11, -2), t12, -2);
    out[3] = OT_FMA(OT_FMA(-m11, T3, 2) - m12, m7, -2);
    out[4] = OT_FMA(OT_FMA(OT_FMA(2*T4, m7, 2), t10, 2), t13, -2);
    out[5] = OT_FMA(2*T5, t7, 2) + m10 - m13;
    out[6] = w22 + e6 + D3 - w31 - D2;
    out[7] = w22 + w31 + e7 + D1 - D0;
    out[8] = OT_FMA(OT_FMA(m11, T8, 2) + m13, t6, -2);
    out[9] = OT_FMA(OT_FMA(OT_FMA(2*T9, t11, 2), t13, 2), m6, -2);
    out[10] = OT_FMA(w23, m10, 2) + D1 - w32 - e10 - D3;
    out[11] = OT_FMA(w23 + w32 + e11 + D2 - D0, m11, -2);
    out[12] = OT_FMA(w24 + w33 + e12 + D3 - D0, m12, -2);
    out[13] = OT_FMA(w24 + e13 + D2 - w33 - D1, m13, -2);
    out[14] = OT_FMA(OT_FMA(OT_FMA(2*T14, t12, 2), t6, 2), t10, -2);
    out[15] = OT_FMA(2*T15, m6, 2) + m12 - m10;
