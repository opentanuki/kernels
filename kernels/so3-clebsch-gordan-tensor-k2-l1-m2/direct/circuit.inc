/* Generated from circuit C012336,
 * so3-clebsch-gordan-tensor-direct-k2-l1-m2.txt by tools/circuit_body.py: 14
 * products and 11 linear gates, of which 9 are weighted gates OT_FMA(v, u,
 * w), with 11 separate scalings and 2 negations. Inputs x, y and output out. */
    const V q0 = x[0] * y[0];
    const V q1 = x[0] * y[1];
    const V q2 = x[0] * y[2];
    const V q3 = x[0] * y[3];
    const V q4 = x[0] * y[4];
    const V q5 = x[1] * y[0];
    const V q6 = x[1] * y[1];
    const V q7 = x[1] * y[3];
    const V q8 = x[1] * y[4];
    const V q9 = x[2] * y[0];
    const V q10 = x[2] * y[1];
    const V q11 = x[2] * y[2];
    const V q12 = x[2] * y[3];
    const V q13 = x[2] * y[4];

    const V q14 = 2*q8;
    out[0] = OT_FMA(-q1, q14, -2) + q12;
    const V q16 = 2*q0;
    const V q17 = 3*q11;
    const V q18 = 2*q13;
    out[1] = OT_FMA(OT_FMA(OT_FMA(2*q16, q7, -2), q17, 2), q18, 2);
    out[2] = OT_FMA(2*q3, q10, -2);
    const V q21 = 3*q2;
    const V q22 = 2*q4;
    const V q23 = 2*q9;
    out[3] = OT_FMA(OT_FMA(OT_FMA(-2*q21, q22, 2), q6, 2), q23, -2);
    const V q25 = 2*q5;
    out[4] = OT_FMA(-q3, q25, 2) - q10;
