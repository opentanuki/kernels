/* Generated from circuit C012584, heisenberg-group-conjugation-direct-m2.txt
 * by tools/circuit_body.py: 4 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[2];
    const V q = x[1] * y[3];
    const V r = y[0] * x[2];
    const V s = y[1] * x[3];

    const V h = p + q;
    const V k = r + s;
    out[4] = y[4] + h - k;
    out[0] = y[0];
    out[1] = y[1];
    out[2] = y[2];
    out[3] = y[3];
