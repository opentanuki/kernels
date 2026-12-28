/* Generated from circuit C006291,
 * even-clifford-product-complementary-sums-r4.txt by tools/circuit_body.py:
 * 21 products and 13 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p1 = x[0] * y[1];
    const V q1 = x[1] * y[0];

    out[1] = p1 + q1;

    const V p2 = x[0] * y[2];
    const V q2 = x[2] * y[0];

    out[2] = p2 + q2;

    const V p3 = x[0] * y[3];
    const V q3 = x[3] * y[0];

    out[3] = p3 + q3;

    const V p4 = x[0] * y[4];
    const V q4 = x[4] * y[0];

    out[4] = p4 + q4;

    const V p5 = x[0] * y[5];
    const V q5 = x[5] * y[0];

    out[5] = p5 + q5;

    const V p6 = x[0] * y[6];
    const V q6 = x[6] * y[0];

    out[6] = p6 + q6;

    const V r0 = x[0] * y[7];
    const V r1 = x[1] * y[6];
    const V r2 = x[2] * y[5];
    const V r3 = x[3] * y[4];
    const V r4 = x[4] * y[3];
    const V r5 = x[5] * y[2];
    const V r6 = x[6] * y[1];
    const V r7 = x[7] * y[0];

    const V d0 = r0 + r7;
    const V d1 = r1 + r6;
    const V d2 = r2 + r5;
    const V d3 = r3 + r4;
    const V s = d0 + d1;
    const V t = d3 - d2;
    out[7] = s + t;
