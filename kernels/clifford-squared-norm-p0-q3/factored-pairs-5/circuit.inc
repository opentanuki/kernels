/* Generated from circuit C003845,
 * clifford-squared-norm-factored-pairs-5-p0-q3.txt by tools/circuit_body.py:
 * 5 products and 10 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V l0 = x[0] + x[1];
    const V r0 = x[0] - x[1];

    const V p0 = l0 * r0;

    const V l1 = x[3] + x[2];
    const V r1 = x[3] - x[2];

    const V p1 = l1 * r1;

    const V l2 = x[5] + x[4];
    const V r2 = x[5] - x[4];

    const V p2 = l2 * r2;
    const V q6 = x[6] * x[6];
    const V q7 = x[7] * x[7];

    const V o0s0 = p0 + p1;
    const V o0s1 = p2 + q6;
    const V o0s2 = o0s0 + o0s1;
    out[0] = o0s2 - q7;
