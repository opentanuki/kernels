/* Generated from circuit C012353,
 * heisenberg-group-adjoint-action-direct-m3.txt by tools/circuit_body.py: 6
 * products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[0] * y[3];
    const V p1 = x[1] * y[4];
    const V p2 = x[2] * y[5];
    const V p3 = x[3] * y[0];
    const V p4 = x[4] * y[1];
    const V p5 = x[5] * y[2];

    const V s = p0 + p1 + p2;
    const V t = p3 + p4 + p5;
    out[6] = y[6] + s - t;
    out[0] = y[0];
    out[1] = y[1];
    out[2] = y[2];
    out[3] = y[3];
    out[4] = y[4];
    out[5] = y[5];
