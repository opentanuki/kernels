/* Generated from circuit C004818,
 * elementary-abelian-2-group-algebra-squaring-6-products-n2.txt by
 * tools/circuit_body.py: 6 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V u = x[0] + x[1];
    const V v = x[2] + x[3];

    const V p = u * v;
    const V xx = u * u;
    const V yy = v * v;
    const V ab = x[0] * x[1];
    const V cd = x[2] * x[3];

    const V w = ab + cd;
    const V o1 = 2*w;
    const V g = x[0] - x[1];
    const V h = x[2] - x[3];

    const V q = g * h;

    out[2] = p + q;
    out[3] = p - q;
    out[0] = xx + yy - o1;
    out[1] = o1;
