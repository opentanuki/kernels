/* Generated from circuit C004830,
 * alternating-group-algebra-squaring-common-correction-4-n3.txt by
 * tools/circuit_body.py: 4 products and 7 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V a = x[0] - x[1];
    const V b = x[0] - x[2];
    const V s = x[1] + x[2];
    const V t = OT_FMA(-x[0], s, 2);

    const V h = x[0] * t;
    const V p = a * a;
    const V q = b * b;
    const V r = a * b;

    out[0] = OT_FMA(h, r, 2);
    out[1] = q + h;
    out[2] = p + h;
