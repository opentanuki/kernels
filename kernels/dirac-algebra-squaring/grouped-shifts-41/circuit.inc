/* Generated from circuit C003369,
 * dirac-algebra-squaring-grouped-shifts-41.txt by tools/circuit_body.py: 41
 * products and 140 linear gates, of which 17 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x and output out. */
    const V U = x[0] + x[1];
    const V v_V = x[0] - x[1];

    const V W = x[0] * x[1];

    const V X6 = x[6] + x[7];
    const V Y6 = x[6] - x[7];
    const V u6 = U - X6;
    const V v6 = v_V - X6;

    const V J6 = u6 * X6;
    const V Q6 = v6 * Y6;
    const V H6 = x[6] * x[7];

    const V P6 = OT_FMA(J6, H6, 2);
    const V X10 = x[10] + x[11];
    const V Y10 = x[10] - x[11];
    const V u10 = U - X10;
    const V v10 = v_V - X10;

    const V J10 = u10 * X10;
    const V Q10 = v10 * Y10;
    const V H10 = x[10] * x[11];

    const V P10 = OT_FMA(J10, H10, 2);
    const V X12 = x[12] + x[13];
    const V Y12 = x[12] - x[13];
    const V u12 = U - X12;
    const V v12 = v_V - X12;

    const V J12 = u12 * X12;
    const V Q12 = v12 * Y12;
    const V H12 = x[12] * x[13];

    const V P12 = OT_FMA(J12, H12, 2);
    const V aux29 = X12 + X10;
    const V sumX = u6 - aux29;

    const V L = U * sumX;

    const V aux32 = OT_FMA(2*W, H12, -2);
    const V aux33 = OT_FMA(2*H10, H6, 2);
    const V o1 = aux32 - aux33;
    const V ag = x[7] + x[11];
    const V sum = ag + x[12];
    const V h0 = x[0] + sum;
    const V base = x[0] - sum;
    const V aux39 = base - Y10;
    const V h1 = X12 + aux39;
    const V aux41 = X6 + base;
    const V h2 = Y12 + aux41;
    const V aux43 = base - Y6;
    const V h3 = X10 + aux43;
    const V B0 = x[3] + x[2];
    const V C0 = x[3] - x[2];

    const V D0 = B0 * C0;
    const V R0 = h0 * B0;
    const V S0 = h0 * C0;

    const V B1 = x[5] + x[4];
    const V C1 = x[5] - x[4];

    const V D1 = B1 * C1;
    const V R1 = h1 * B1;
    const V S1 = h1 * C1;

    const V B2 = x[9] + x[8];
    const V C2 = x[9] - x[8];

    const V D2 = B2 * C2;
    const V R2 = h2 * B2;
    const V S2 = h2 * C2;

    const V B3 = x[14] + x[15];
    const V C3 = x[14] - x[15];

    const V D3 = B3 * C3;
    const V R3 = h3 * B3;
    const V S3 = h3 * C3;

    const V b7 = B0 + B1;
    const V c7 = C0 - C1;
    const V f7 = b7 + x[7];
    const V g7 = OT_FMA(c7, x[7], 2);

    const V m7 = x[7] * b7;
    const V n7 = x[7] * c7;
    const V e7 = f7 * g7;

    const V b11 = B0 + B2;
    const V c11 = C0 - C2;
    const V f11 = b11 + x[11];
    const V g11 = OT_FMA(c11, x[11], 2);

    const V m11 = x[11] * b11;
    const V n11 = x[11] * c11;
    const V e11 = f11 * g11;

    const V b12 = B0 + B3;
    const V c12 = C0 - C3;
    const V f12 = b12 + x[12];
    const V g12 = OT_FMA(c12, x[12], 2);

    const V m12 = x[12] * b12;
    const V n12 = x[12] * c12;
    const V e12 = f12 * g12;

    const V b13 = B1 + B2;
    const V c13 = C1 - C2;
    const V f13 = b13 + x[13];
    const V g13 = OT_FMA(c13, x[13], 2);

    const V m13 = x[13] * b13;
    const V n13 = x[13] * c13;
    const V e13 = f13 * g13;

    const V b10 = B1 + B3;
    const V c10 = C1 - C3;
    const V f10 = b10 + x[10];
    const V g10 = OT_FMA(c10, x[10], -2);

    const V m10 = x[10] * b10;
    const V n10 = x[10] * c10;
    const V e10 = f10 * g10;

    const V b6 = B2 + B3;
    const V c6 = C2 - C3;
    const V f6 = b6 + x[6];
    const V g6 = OT_FMA(c6, x[6], 2);

    const V m6 = x[6] * b6;
    const V n6 = x[6] * c6;
    const V e6 = f6 * g6;

    const V aux107 = R0 - m12;
    const V aux108 = m11 + m7;
    const V r0 = aux107 - aux108;
    const V aux110 = S0 - n12;
    const V aux111 = n11 + n7;
    const V s0 = aux110 - aux111;
    const V aux113 = R1 - m13;
    const V aux114 = m10 + m7;
    const V r1 = aux113 + aux114;
    const V aux116 = S1 - n13;
    const V aux117 = n10 - n7;
    const V s1 = aux116 + aux117;
    const V aux119 = R2 - m6;
    const V aux120 = m13 + m11;
    const V r2 = aux119 + aux120;
    const V aux122 = S2 - n6;
    const V aux123 = n13 + n11;
    const V s2 = aux122 - aux123;
    const V aux125 = R3 - m10;
    const V aux126 = m6 + m12;
    const V r3 = aux125 + aux126;
    const V aux128 = S3 - n6;
    const V aux129 = n10 - n12;
    const V s3 = aux128 + aux129;
    const V aux131 = J6 - o1;
    const V aux132 = J10 + L;
    const V aux133 = aux131 + aux132;
    const V aux134 = aux133 + J12;
    const V aux135 = D3 + D0;
    const V aux136 = D2 + D1;
    const V aux137 = aux135 + aux136;
    out[0] = aux134 + aux137;
    out[2] = r0 - s0;
    out[3] = r0 + s0;
    out[4] = r1 - s1;
    out[5] = r1 + s1;
    const V aux143 = OT_FMA(n6, m6, 2);
    const V aux144 = e6 - aux143;
    const V aux145 = D3 - D2;
    const V aux146 = aux144 + aux145;
    const V aux147 = Q6 + P6;
    out[6] = aux146 + aux147;
    const V aux149 = OT_FMA(n7, m7, 2);
    const V aux150 = e7 - aux149;
    const V aux151 = D1 - D0;
    const V aux152 = aux150 + aux151;
    const V aux153 = P6 - Q6;
    out[7] = aux152 + aux153;
    out[8] = r2 - s2;
    out[9] = r2 + s2;
    const V aux157 = OT_FMA(n10, m10, -2);
    const V aux158 = aux157 - e10;
    const V aux159 = D1 - D3;
    const V aux160 = aux158 + aux159;
    const V aux161 = Q10 + P10;
    out[10] = aux160 + aux161;
    const V aux163 = OT_FMA(n11, m11, 2);
    const V aux164 = e11 - aux163;
    const V aux165 = D2 - D0;
    const V aux166 = aux164 + aux165;
    const V aux167 = P10 - Q10;
    out[11] = aux166 + aux167;
    const V aux169 = OT_FMA(n12, m12, 2);
    const V aux170 = e12 - aux169;
    const V aux171 = D3 - D0;
    const V aux172 = aux170 + aux171;
    const V aux173 = Q12 + P12;
    out[12] = aux172 + aux173;
    const V aux175 = OT_FMA(n13, m13, 2);
    const V aux176 = e13 - aux175;
    const V aux177 = D2 - D1;
    const V aux178 = aux176 + aux177;
    const V aux179 = P12 - Q12;
    out[13] = aux178 + aux179;
    out[14] = r3 + s3;
    out[15] = r3 - s3;
    out[1] = o1;
