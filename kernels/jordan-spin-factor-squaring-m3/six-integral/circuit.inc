/* Generated from circuit C003248,
 * jordan-spin-factor-squaring-six-integral-m3.txt by tools/circuit_body.py:
 * 6 products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V t = 2*x[0];

    const V u = t * x[1];
    out[2] = t * x[2];
    out[3] = t * x[3];

    const V h = x[0] + x[1];

    const V q = x[2] * x[2];
    const V p = h * h;
    const V r = x[3] * x[3];

    const V s = q + r;
    const V g = p - u;
    out[0] = g + s;
    out[1] = u;
