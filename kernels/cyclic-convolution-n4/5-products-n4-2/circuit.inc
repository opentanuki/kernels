/* Generated from circuit C011818, cyclic-convolution-5-products-n4-2.txt by
 * tools/circuit_body.py: 5 products and 23 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 5 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p1 = x[0] + x[2];
    const V p2 = x[1] + x[3];
    const V p3 = x[1] - x[3];
    const V p4 = x[0] - x[2];
    const V q1 = p1 + p2;
    const V q2 = p1 - p2;
    const V q5 = p3 + p4;
    const V q6 = p4 - p3;
    const V c1 = y[0] + y[2];
    const V c2 = y[1] + y[3];
    const V c3 = y[1] - y[3];
    const V c4 = y[0] - y[2];
    const V r1 = c1 + c2;
    const V r2 = c1 - c2;
    const V r5 = c3 + c4;

    const V d1 = 0.25f*(q1 * r1);
    const V d2 = 0.25f*(q2 * r2);
    const V d3 = 0.5f*(q5 * c3);
    const V d4 = 0.5f*(q6 * c4);
    const V d5 = -0.5f*(p4 * r5);

    const V e1 = d1 - d2;
    const V e2 = d1 + d2;
    const V e3 = d3 + d5;
    const V e4 = d4 + d5;
    out[3] = e1 + e4;
    out[2] = e2 + e3;
    out[1] = e1 - e4;
    out[0] = e2 - e3;
