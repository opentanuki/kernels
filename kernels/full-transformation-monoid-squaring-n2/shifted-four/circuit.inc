/* Generated from circuit C003328,
 * full-transformation-monoid-squaring-shifted-four-n2.txt by
 * tools/circuit_body.py: 4 products and 8 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s = x[0] + x[3];
    const V t = OT_FMA(s, x[1], 2);
    const V l = x[0] + x[2];
    const V r = x[2] + x[3];
    const V u = x[1] + x[2];

    const V p = l * t;
    const V q = r * t;
    const V m = u * u;
    const V v_n = x[1] * x[2];

    const V z = 2*v_n;
    out[0] = p - z;
    out[1] = m - z;
    out[3] = q - z;
    out[2] = z;
