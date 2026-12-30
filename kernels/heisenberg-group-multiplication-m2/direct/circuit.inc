/* Generated from circuit C012493,
 * heisenberg-group-multiplication-direct-m2.txt by tools/circuit_body.py: 2
 * products and 7 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    out[0] = x[0] + y[0];
    out[1] = x[1] + y[1];
    out[2] = x[2] + y[2];
    out[3] = x[3] + y[3];

    const V p = x[0] * y[2];
    const V q = x[1] * y[3];

    const V s = p + q;
    out[4] = x[4] + y[4] + s;
