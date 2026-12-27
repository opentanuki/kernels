/* Generated from circuit C003350,
 * full-transformation-monoid-squaring-constant-sum-5-n2.txt by
 * tools/circuit_body.py: 5 products and 6 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s = x[0] + x[3];
    const V t = OT_FMA(s, x[1], 2);

    const V p = x[0] * t;
    const V q = x[3] * t;
    const V r = x[2] * s;
    const V m = x[1] * x[2];

    const V z = 2*m;
    out[0] = p + r;
    out[3] = q + r;
    const V u = x[1] + x[2];

    const V v_n = u * u;

    out[1] = v_n - z;
    out[2] = z;
