/* Generated from circuit C001323,
 * truncated-polynomial-inverse-shared-square-n5.txt by
 * tools/circuit_body.py: 11 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 2
 * negations. Inputs x and output out. */
    const V r = 1 / x[0];
    const V s = r * r;
    const V t = x[1] * r;
    const V p = t * x[1];

    const V u = p - x[2];
    const V q = u - x[2];

    const V h = t * q;

    const V v = h + x[3];
    const V k = v + x[3];

    const V l = t * k;
    const V m = r * x[2];
    const V j = m * u;

    const V w = l - j - x[4];

    out[1] = -(s * x[1]);
    out[2] = s * u;
    out[3] = -(s * v);
    out[4] = s * w;
    out[0] = r;
