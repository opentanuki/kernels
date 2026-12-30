/* Generated from circuit C012339,
 * so3-clebsch-gordan-tensor-direct-k2-l1-m1.txt by tools/circuit_body.py: 9
 * products and 6 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 12 separate scalings and 1 negation. Inputs x, y and output out. */
    const V q0 = x[0] * y[0];
    const V q1 = x[0] * y[1];
    const V q2 = x[0] * y[2];
    const V q3 = x[1] * y[0];
    const V q4 = x[1] * y[1];
    const V q5 = x[1] * y[2];
    const V q6 = x[2] * y[0];
    const V q7 = x[2] * y[1];
    const V q8 = x[2] * y[2];

    const V q9 = 3*q2;
    const V q10 = 3*q6;
    out[0] = -q9 - q10;
    const V q12 = 3*q1;
    const V q13 = 3*q3;
    out[1] = OT_FMA(-2*q12, q13, -2);
    const V q15 = 2*q4;
    out[2] = OT_FMA(OT_FMA(2*q0, q15, -2), q8, 2);
    const V q17 = 3*q5;
    const V q18 = 3*q7;
    out[3] = OT_FMA(-2*q17, q18, -2);
    const V q20 = 3*q0;
    const V q21 = 3*q8;
    out[4] = q20 - q21;
