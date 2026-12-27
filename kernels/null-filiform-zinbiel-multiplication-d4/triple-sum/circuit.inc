/* Generated from circuit C001900,
 * null-filiform-zinbiel-multiplication-triple-sum-d4.txt by
 * tools/circuit_body.py: 6 products and 4 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[0] * y[1];
    const V r = x[1] * y[0];

    out[2] = OT_FMA(q, r, 2);

    const V j = x[0] * y[2];
    const V k = x[1] * y[1];
    const V l = x[2] * y[0];

    const V t = k + l;
    const V u = 3*t;
    out[3] = j + u;
    out[0] = p - p;
    out[1] = p;
