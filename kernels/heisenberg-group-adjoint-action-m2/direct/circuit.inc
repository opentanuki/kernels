/* Generated from circuit C012398,
 * heisenberg-group-adjoint-action-direct-m2.txt by tools/circuit_body.py: 4
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p0 = x[0] * y[2];
    const V p1 = x[1] * y[3];
    const V p2 = x[2] * y[0];
    const V p3 = x[3] * y[1];

    const V s = p0 + p1;
    const V t = p2 + p3;
    out[4] = y[4] + s - t;
    out[0] = y[0];
    out[1] = y[1];
    out[2] = y[2];
    out[3] = y[3];
