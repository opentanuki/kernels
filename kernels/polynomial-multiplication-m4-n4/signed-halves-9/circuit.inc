/* Generated from circuit C003953,
 * polynomial-multiplication-signed-halves-9-m4-n4.txt by
 * tools/circuit_body.py: 9 products and 22 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[0] + x[1];
    const V t1 = x[2] + x[3];
    const V t2 = x[0] - x[2];
    const V t3 = x[1] - x[3];
    const V t4 = t0 - t1;
    const V t5 = y[0] + y[1];
    const V t6 = y[2] + y[3];
    const V t7 = y[0] - y[2];
    const V t8 = y[1] - y[3];
    const V t9 = t5 - t6;

    const V p1 = x[0] * y[0];
    const V p2 = x[1] * y[1];
    const V p3 = x[2] * y[2];
    const V p4 = x[3] * y[3];
    const V p5 = t0 * t5;
    const V p6 = t1 * t6;
    const V p7 = t2 * t7;
    const V p8 = t3 * t8;
    const V p9 = t4 * t9;

    const V t19 = p1 + p2;
    const V t20 = p3 + p4;
    const V t21 = p5 - t19;
    const V t22 = p6 - t20;
    const V t23 = t21 + t22;
    const V t24 = p7 + p8 - p9;
    out[0] = p1;
    out[1] = t21;
    out[2] = p3 - p7 + t19;
    out[3] = t23 + t24;
    out[4] = p2 - p8 + t20;
    out[5] = t22;
    out[6] = p4;
