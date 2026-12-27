/* Generated from circuit C001893,
 * null-filiform-zinbiel-squaring-shared-triple-d4.txt by
 * tools/circuit_body.py: 4 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V p = x[0] * x[0];

    const V triple = 3*x[1];

    out[2] = x[0] * triple;
    const V q = x[1] * triple;
    const V r = x[0] * x[2];

    const V v = 4*r;
    out[3] = q + v;
    out[0] = p - p;
    out[1] = p;
