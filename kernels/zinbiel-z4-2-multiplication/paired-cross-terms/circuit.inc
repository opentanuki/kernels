/* Generated from circuit C005286,
 * zinbiel-z4-2-multiplication-paired-cross-terms.txt by
 * tools/circuit_body.py: 4 products and 3 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[0] * y[2];
    const V r = x[2] * y[0];

    const V u = OT_FMA(q, r, 2);

    const V v = x[1] * y[1];

    out[3] = u + v;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
    out[2] = p;
