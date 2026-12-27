/* Generated from circuit C001645,
 * zinbiel-z4-2-multiplication-direct-table.txt by tools/circuit_body.py: 4
 * products and 3 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[0] * y[2];
    const V r = x[1] * y[1];
    const V s = x[2] * y[0];

    out[3] = OT_FMA(q + r, s, 2);
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
    out[2] = p;
