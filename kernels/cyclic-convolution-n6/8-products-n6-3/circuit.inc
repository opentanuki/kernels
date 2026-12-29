/* Generated from circuit C011819, cyclic-convolution-8-products-n6-3.txt by
 * tools/circuit_body.py: 8 products and 56 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p1 = x[0] + x[3];
    const V p2 = x[2] + x[5];
    const V p3 = x[1] + x[4];
    const V p4 = x[4] - x[1];
    const V p5 = x[5] - x[2];
    const V p6 = x[3] - x[0];
    const V q1 = p1 + p2 + p3;
    const V q2 = p3 - p2;
    const V q3 = p1 - p2;
    const V q4 = p6 - p5;
    const V q5 = p4 + p5;
    const V q6 = p5 + p6 - p4;
    const V q7 = p1 - p3;
    const V q8 = p4 + p6;
    const V m2 = q3 + q7;
    const V m3 = q7 - q2;
    const V m4 = q8 + q5;
    const V m5 = q8 + q4;
    const V m7 = q2 + q3;
    const V m8 = q5 - q4;
    const V c1 = y[0] + y[3];
    const V c2 = y[2] + y[5];
    const V c3 = y[1] + y[4];
    const V c4 = y[4] - y[1];
    const V c5 = y[5] - y[2];
    const V c6 = y[3] - y[0];
    const V r1 = c1 + c2 + c3;
    const V r2 = c3 - c2;
    const V r3 = c1 - c2;
    const V r4 = c6 - c5;
    const V r5 = c4 + c5;
    const V r6 = c5 + c6 - c4;
    const V r7 = c1 - c3;
    const V r8 = c4 + c6;

    const V d1 = OT_RATIO(1, 6)*(q1 * r1);
    const V d2 = OT_RATIO(-1, 6)*(m2 * r2);
    const V d3 = OT_RATIO(1, 6)*(m3 * r3);
    const V d4 = OT_RATIO(1, 6)*(m4 * r4);
    const V d5 = OT_RATIO(1, 6)*(m5 * r5);
    const V d6 = OT_RATIO(1, 6)*(q6 * r6);
    const V d7 = OT_RATIO(-1, 6)*(m7 * r7);
    const V d8 = OT_RATIO(1, 6)*(m8 * r8);

    const V g1 = d1 + d2 + d7;
    const V g2 = d1 + d3 - d7;
    const V g3 = d1 - d2 - d3;
    const V g4 = d4 + d5 - d6;
    const V g5 = d4 + d6 - d8;
    const V g6 = d5 + d6 + d8;
    out[5] = g1 - g6;
    out[4] = g3 - g4;
    out[3] = g2 - g5;
    out[2] = g1 + g6;
    out[1] = g3 + g4;
    out[0] = g2 + g5;
