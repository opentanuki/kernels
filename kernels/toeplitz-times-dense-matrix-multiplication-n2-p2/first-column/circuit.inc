/* Generated from circuit C005452,
 * toeplitz-times-dense-matrix-multiplication-first-column-n2-p2.txt by
 * tools/circuit_body.py: 7 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u = x[0] - x[1];
    const V v = x[2] - x[1];
    const V s0 = y[0] + y[2];

    const V h0 = x[1] * s0;
    const V p0 = u * y[2];
    const V q0 = v * y[0];

    out[0] = h0 + p0;
    out[2] = h0 + q0;

    const V p1 = x[1] * y[1];
    const V q1 = x[0] * y[3];
    const V r1 = x[2] * y[1];
    const V s1 = x[1] * y[3];

    out[1] = p1 + q1;
    out[3] = r1 + s1;
