/* Generated from circuit C003696,
 * clifford-squared-norm-factored-pairs-6-p0-q3.txt by tools/circuit_body.py:
 * 6 products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V l0 = x[0] + x[1];
    const V r0 = x[0] - x[1];

    const V p0 = l0 * r0;

    const V l1 = x[3] + x[2];
    const V r1 = x[3] - x[2];

    const V p1 = l1 * r1;
    const V q5 = x[5] * x[5];
    const V q4 = x[4] * x[4];
    const V q6 = x[6] * x[6];
    const V q7 = x[7] * x[7];

    const V o0s0 = p0 + p1;
    const V o0s1 = q5 - q4;
    const V o0s2 = q6 - q7;
    const V o0s3 = o0s0 + o0s1;
    out[0] = o0s3 + o0s2;
