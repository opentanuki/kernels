/* Generated from circuit C005097, upper-triangular-times-symmetric-matrix-mu
 * ltiplication-shared-off-diagonal-five-n2.txt by tools/circuit_body.py: 5
 * products and 5 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s = x[0] + x[1];
    const V u = y[0] - y[1];
    const V v = y[2] - y[1];

    const V p = s * y[1];
    const V q = x[0] * u;
    const V r = x[1] * v;
    out[2] = x[2] * y[1];
    out[3] = x[2] * y[2];

    out[0] = p + q;
    out[1] = p + r;
