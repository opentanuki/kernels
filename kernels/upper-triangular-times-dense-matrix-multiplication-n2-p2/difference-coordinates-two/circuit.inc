/* Generated from circuit C006100, upper-triangular-times-dense-matrix-multip
 * lication-difference-coordinates-two.txt by tools/circuit_body.py: 6
 * products and 5 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s = x[0] + x[1];
    const V u = y[0] - y[2];
    const V v = y[1] - y[3];

    const V p = x[0] * u;
    const V q = x[0] * v;
    const V r = s * y[2];
    const V t = s * y[3];
    out[2] = x[2] * y[2];
    out[3] = x[2] * y[3];

    out[0] = p + r;
    out[1] = q + t;
