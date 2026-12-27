/* Generated from circuit C001777,
 * cayley-dickson-loop-algebra-multiplication-pair-twelve-n1.txt by
 * tools/circuit_body.py: 12 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V xa = x[0] - x[2];
    const V xb = x[1] - x[3];
    const V ya = y[0] - y[2];
    const V yb = y[1] - y[3];

    const V p00 = x[0] * y[0];
    const V p01 = x[1] * y[3];
    const V p02 = x[2] * y[2];
    const V p03 = x[3] * y[1];

    const V c0 = p00 + p01 + p02 + p03;

    const V p10 = x[0] * y[1];
    const V p11 = x[1] * y[0];
    const V p12 = x[2] * y[3];
    const V p13 = x[3] * y[2];

    const V c1 = p10 + p11 + p12 + p13;

    const V r = xa * ya;
    const V s = xb * yb;
    const V t = xa * yb;
    const V u = xb * ya;

    out[2] = c0 - r + s;
    out[3] = c1 - t - u;
    out[0] = c0;
    out[1] = c1;
