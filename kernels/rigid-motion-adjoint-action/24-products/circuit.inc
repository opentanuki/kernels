/* Generated from circuit C012442,
 * rigid-motion-adjoint-action-24-products.txt by tools/circuit_body.py: 24
 * products and 18 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[0] * y[0];
    const V p1 = x[1] * y[1];
    const V p2 = x[2] * y[2];
    const V p3 = x[3] * y[0];
    const V p4 = x[4] * y[1];
    const V p5 = x[5] * y[2];
    const V p6 = x[6] * y[0];
    const V p7 = x[7] * y[1];
    const V p8 = x[8] * y[2];

    const V r0 = p0 + p1 + p2;
    const V r1 = p3 + p4 + p5;
    const V r2 = p6 + p7 + p8;

    const V q0 = x[0] * y[3];
    const V q1 = x[1] * y[4];
    const V q2 = x[2] * y[5];
    const V q3 = x[3] * y[3];
    const V q4 = x[4] * y[4];
    const V q5 = x[5] * y[5];
    const V q6 = x[6] * y[3];
    const V q7 = x[7] * y[4];
    const V q8 = x[8] * y[5];
    const V t0 = x[10] * r2;
    const V t1 = x[11] * r1;
    const V t2 = x[11] * r0;
    const V t3 = x[9] * r2;
    const V t4 = x[9] * r1;
    const V t5 = x[10] * r0;

    out[3] = q0 + q1 + q2 + t0 - t1;
    out[4] = q3 + q4 + q5 + t2 - t3;
    out[5] = q6 + q7 + q8 + t4 - t5;
    out[0] = r0;
    out[1] = r1;
    out[2] = r2;
