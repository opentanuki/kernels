/* Generated from circuit C003265,
 * jordan-spin-factor-squaring-seven-balanced-m3.txt by
 * tools/circuit_body.py: 7 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V t = 2*x[0];

    out[1] = t * x[1];
    out[2] = t * x[2];
    out[3] = t * x[3];
    const V p = x[0] * x[0];
    const V q = x[2] * x[2];
    const V h = x[1] * x[1];
    const V k = x[3] * x[3];

    const V r = p + h;
    const V s = q + k;
    out[0] = r + s;
