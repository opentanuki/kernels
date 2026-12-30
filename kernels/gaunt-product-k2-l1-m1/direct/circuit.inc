/* Generated from circuit C012681, gaunt-product-direct-k2-l1-m1.txt by
 * tools/circuit_body.py: 9 products and 6 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V q0 = x[0] * y[0];
    const V q1 = x[0] * y[1];
    const V q2 = x[0] * y[2];
    const V q3 = x[1] * y[0];
    const V q4 = x[1] * y[1];
    const V q5 = x[1] * y[2];
    const V q6 = x[2] * y[0];
    const V q7 = x[2] * y[1];
    const V q8 = x[2] * y[2];

    out[0] = OT_FMA(0.5f*q2, q6, 0.5f);
    out[1] = q1 + q3;
    out[2] = OT_RATIO(-1, 3)*q0 + OT_RATIO(2, 3)*q4 - OT_RATIO(1, 3)*q8;
    out[3] = q5 + q7;
    out[4] = OT_FMA(-0.5f*q0, q8, 0.5f);
