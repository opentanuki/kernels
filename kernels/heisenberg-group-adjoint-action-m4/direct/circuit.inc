/* Generated from circuit C012627,
 * heisenberg-group-adjoint-action-direct-m4.txt by tools/circuit_body.py: 8
 * products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[0] * y[4];
    const V p1 = x[1] * y[5];
    const V p2 = x[2] * y[6];
    const V p3 = x[3] * y[7];
    const V p4 = x[4] * y[0];
    const V p5 = x[5] * y[1];
    const V p6 = x[6] * y[2];
    const V p7 = x[7] * y[3];

    const V r0 = p0 - p4;
    const V r1 = p1 - p5;
    const V r2 = p2 - p6;
    const V r3 = p3 - p7;
    const V s = r0 + r1;
    const V t = r2 + r3;
    const V d = s + t;
    out[8] = y[8] + d;
    out[0] = y[0];
    out[1] = y[1];
    out[2] = y[2];
    out[3] = y[3];
    out[4] = y[4];
    out[5] = y[5];
    out[6] = y[6];
    out[7] = y[7];
