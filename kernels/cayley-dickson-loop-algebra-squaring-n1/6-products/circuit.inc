/* Generated from circuit C002994,
 * cayley-dickson-loop-algebra-squaring-6-products-n1.txt by
 * tools/circuit_body.py: 6 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V s = x[0] + x[2];
    const V t = x[1] + x[3];
    const V u = x[0] - x[2];
    const V v = x[1] - x[3];

    const V h = s * t;
    const V j = u * v;
    const V P = u * u;
    const V Q = v * v;
    const V R = x[0] * x[2];
    const V Z = x[1] * x[3];

    out[1] = h + j;
    out[3] = h - j;
    const V k = R + Z;
    const V w = 2*k;
    out[0] = P + w;
    out[2] = Q + w;
