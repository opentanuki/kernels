/* Generated from circuit C005634, matrix-squaring-unit-trace-four-n2.txt by
 * tools/circuit_body.py: 4 products and 6 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V t = x[0] + x[3];
    const V k = x[0] - x[3];
    const V v = x[1] - x[2];

    const V r = v * v;
    const V q = t * k;

    const V s = 1 - r;
    out[0] = OT_FMA(0.5f*s, q, 0.5f);

    out[1] = t * x[1];
    out[2] = t * x[2];

    out[3] = OT_FMA(0.5f*s, q, -0.5f);
