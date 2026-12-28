/* Generated from circuit C005375,
 * cayley-dickson-loop-algebra-squaring-6-products-n1-2.txt by
 * tools/circuit_body.py: 6 products and 9 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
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
    const V w = OT_FMA(2*R, Z, 2);
    out[0] = P + w;
    out[2] = Q + w;
