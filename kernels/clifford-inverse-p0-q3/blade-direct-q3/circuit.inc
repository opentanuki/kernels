/* Generated from circuit C012597, clifford-inverse-blade-direct-q3-p0-q3.txt
 * by tools/circuit_body.py: 174 products and 121 linear gates, of which 58
 * are weighted gates OT_FMA(v, u, w), 1 division, with 6 separate scalings
 * and 7 negations. Inputs x and output out. */
    const V m0 = x[0] * x[0];
    const V m1 = m0 * x[0];
    const V m2 = m1 * x[0];
    const V m3 = m0 * x[1];
    const V m4 = m3 * x[1];
    const V m5 = m0 * x[2];
    const V m6 = m5 * x[2];
    const V m7 = m0 * x[3];
    const V m8 = m7 * x[3];
    const V m9 = m0 * x[4];
    const V m10 = m9 * x[4];
    const V m11 = m0 * x[5];
    const V m12 = m11 * x[5];
    const V m13 = m0 * x[6];
    const V m14 = m13 * x[6];
    const V m15 = m0 * x[7];
    const V m16 = m15 * x[7];
    const V m17 = x[0] * x[1];
    const V m18 = m17 * x[6];
    const V m19 = m18 * x[7];

    const V t22 = 4*m19;

    const V m20 = x[0] * x[2];
    const V m21 = m20 * x[5];
    const V m22 = m21 * x[7];

    const V t26 = 4*m22;

    const V m23 = x[0] * x[3];
    const V m24 = m23 * x[4];
    const V m25 = m24 * x[7];

    const V t30 = 4*m25;

    const V m26 = x[1] * x[1];
    const V m27 = m26 * x[1];
    const V m28 = m27 * x[1];
    const V m29 = m26 * x[2];
    const V m30 = m29 * x[2];
    const V m31 = m26 * x[3];
    const V m32 = m31 * x[3];
    const V m33 = m26 * x[4];
    const V m34 = m33 * x[4];
    const V m35 = m26 * x[5];
    const V m36 = m35 * x[5];
    const V m37 = m26 * x[6];
    const V m38 = m37 * x[6];
    const V m39 = m26 * x[7];
    const V m40 = m39 * x[7];
    const V m41 = x[1] * x[2];
    const V m42 = m41 * x[5];
    const V m43 = m42 * x[6];

    const V t49 = 4*m43;

    const V m44 = x[1] * x[3];
    const V m45 = m44 * x[4];
    const V m46 = m45 * x[6];

    const V t53 = 4*m46;

    const V m47 = x[2] * x[2];
    const V m48 = m47 * x[2];
    const V m49 = m48 * x[2];
    const V m50 = m47 * x[3];
    const V m51 = m50 * x[3];
    const V m52 = m47 * x[4];
    const V m53 = m52 * x[4];
    const V m54 = m47 * x[5];
    const V m55 = m54 * x[5];
    const V m56 = m47 * x[6];
    const V m57 = m56 * x[6];
    const V m58 = m47 * x[7];
    const V m59 = m58 * x[7];
    const V m60 = x[2] * x[3];
    const V m61 = m60 * x[4];
    const V m62 = m61 * x[5];

    const V t70 = 4*m62;

    const V m63 = x[3] * x[3];
    const V m64 = m63 * x[3];
    const V m65 = m64 * x[3];
    const V m66 = m63 * x[4];
    const V m67 = m66 * x[4];
    const V m68 = m63 * x[5];
    const V m69 = m68 * x[5];
    const V m70 = m63 * x[6];
    const V m71 = m70 * x[6];
    const V m72 = m63 * x[7];
    const V m73 = m72 * x[7];
    const V m74 = x[4] * x[4];
    const V m75 = m74 * x[4];
    const V m76 = m75 * x[4];
    const V m77 = m74 * x[5];
    const V m78 = m77 * x[5];
    const V m79 = m74 * x[6];
    const V m80 = m79 * x[6];
    const V m81 = m74 * x[7];
    const V m82 = m81 * x[7];
    const V m83 = x[5] * x[5];
    const V m84 = m83 * x[5];
    const V m85 = m84 * x[5];
    const V m86 = m83 * x[6];
    const V m87 = m86 * x[6];
    const V m88 = m83 * x[7];
    const V m89 = m88 * x[7];
    const V m90 = x[6] * x[6];
    const V m91 = m90 * x[6];
    const V m92 = m91 * x[6];
    const V m93 = m90 * x[7];
    const V m94 = m93 * x[7];
    const V m95 = x[7] * x[7];
    const V m96 = m95 * x[7];
    const V m97 = m96 * x[7];

    const V den = OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(OT_FMA(m2, m4, 2), m6, 2), m8, 2), m10, 2), m12, 2), m14, 2), m16, -2), t22, 2), t26, -2), t30, 2) + m28, m30, 2), m32, 2), m34, 2), m36, 2), m38, -2), m40, 2), t49, 2), t53, -2) + m49, m51, 2), m53, 2), m55, -2), m57, 2), m59, 2), t70, 2) + m65, m67, -2), m69, 2), m71, 2), m73, 2) + m76, m78, 2), m80, 2), m82, 2) + m85, m87, 2), m89, 2) + m92, m94, 2) + m97;
    const V rec = 1 / den;

    const V m98 = m17 * x[1];
    const V m99 = m20 * x[2];
    const V m100 = m23 * x[3];
    const V m101 = x[0] * x[4];
    const V m102 = m101 * x[4];
    const V m103 = x[0] * x[5];
    const V m104 = m103 * x[5];
    const V m105 = x[0] * x[6];
    const V m106 = m105 * x[6];
    const V m107 = x[0] * x[7];
    const V m108 = m107 * x[7];
    const V m109 = x[1] * x[6];
    const V m110 = m109 * x[7];
    const V m111 = x[2] * x[5];
    const V m112 = m111 * x[7];
    const V m113 = x[3] * x[4];
    const V m114 = m113 * x[7];

    const V num0 = OT_FMA(OT_FMA(OT_FMA(m1 + m98 + m99 + m100 + m102 + m104 + m106 - m108, m110, 2), m112, -2), m114, 2);

    out[0] = num0 * rec;
    const V m115 = m105 * x[7];
    const V m116 = m41 * x[2];
    const V m117 = m44 * x[3];
    const V m118 = x[1] * x[4];
    const V m119 = m118 * x[4];
    const V m120 = x[1] * x[5];
    const V m121 = m120 * x[5];
    const V m122 = m109 * x[6];
    const V m123 = x[1] * x[7];
    const V m124 = m123 * x[7];
    const V m125 = m111 * x[6];
    const V m126 = m113 * x[6];

    const V num1 = OT_FMA(OT_FMA(OT_FMA(-m3, m115, -2) - m27 - m116 - m117 - m119 - m121 + m122 - m124, m125, -2), m126, 2);

    out[1] = num1 * rec;
    const V m127 = m103 * x[7];
    const V m128 = m120 * x[6];
    const V m129 = m60 * x[3];
    const V m130 = x[2] * x[4];
    const V m131 = m130 * x[4];
    const V m132 = m111 * x[5];
    const V m133 = x[2] * x[6];
    const V m134 = m133 * x[6];
    const V m135 = x[2] * x[7];
    const V m136 = m135 * x[7];
    const V m137 = m113 * x[5];

    const V num2 = OT_FMA(OT_FMA(OT_FMA(-m5, m127, 2) - m29, m128, -2) - m48 - m129 - m131 + m132 - m134 - m136, m137, -2);

    out[2] = num2 * rec;
    const V m138 = m101 * x[7];
    const V m139 = m118 * x[6];
    const V m140 = m130 * x[5];
    const V m141 = m113 * x[4];
    const V m142 = x[3] * x[5];
    const V m143 = m142 * x[5];
    const V m144 = x[3] * x[6];
    const V m145 = m144 * x[6];
    const V m146 = x[3] * x[7];
    const V m147 = m146 * x[7];

    const V num3 = OT_FMA(OT_FMA(OT_FMA(-m7, m138, -2) - m31, m139, 2) - m50, m140, -2) - m64 + m141 - m143 - m145 - m147;

    out[3] = num3 * rec;
    const V m148 = m23 * x[7];
    const V m149 = m44 * x[6];
    const V m150 = m60 * x[5];
    const V m151 = x[4] * x[5];
    const V m152 = m151 * x[5];
    const V m153 = x[4] * x[6];
    const V m154 = m153 * x[6];
    const V m155 = x[4] * x[7];
    const V m156 = m155 * x[7];

    const V num4 = OT_FMA(OT_FMA(OT_FMA(-m9, m148, -2) - m33, m149, 2) - m52, m150, -2) + m66 - m75 - m152 - m154 - m156;

    out[4] = num4 * rec;
    const V m157 = m20 * x[7];
    const V m158 = m41 * x[6];
    const V m159 = x[5] * x[6];
    const V m160 = m159 * x[6];
    const V m161 = x[5] * x[7];
    const V m162 = m161 * x[7];

    const V num5 = OT_FMA(OT_FMA(OT_FMA(-m11, m157, 2) - m35, m158, -2) + m54, m61, -2) - m68 - m77 - m84 - m160 - m162;

    out[5] = num5 * rec;
    const V m163 = m17 * x[7];
    const V m164 = x[6] * x[7];
    const V m165 = m164 * x[7];

    const V num6 = OT_FMA(OT_FMA(OT_FMA(-m13, m163, -2) + m37, m42, -2), m45, 2) - m56 - m70 - m79 - m86 - m91 - m165;

    out[6] = num6 * rec;

    const V num7 = OT_FMA(OT_FMA(OT_FMA(-m15, m18, 2), m21, -2), m24, 2) + m39 + m58 + m72 + m81 + m88 + m93 + m96;

    out[7] = num7 * rec;
