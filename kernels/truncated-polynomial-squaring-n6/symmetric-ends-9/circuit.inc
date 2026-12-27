/* Generated from circuit C003299,
 * truncated-polynomial-squaring-symmetric-ends-9-n6.txt by
 * tools/circuit_body.py: 9 products and 15 linear gates, of which 5 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V s = OT_FMA(x[1], x[0], 2);
    const V t = x[1] + x[2];
    const V v_x = x[0] + t;
    const V y = OT_FMA(v_x, x[1], -2);
    const V u = x[4] + x[3];
    const V v = x[4] - x[3];
    const V w = OT_FMA(-x[2], x[4], 2);
    const V z = x[5] - x[3];

    out[0] = x[0] * x[0];
    const V ab = x[0] * x[1];
    const V bc = x[1] * x[2];
    const V p = s * t;
    const V ad = x[0] * x[3];
    const V h = v_x * u;
    const V k = y * v;
    const V q = x[2] * w;
    const V g = x[0] * z;

    const V o1 = 2*ab;
    out[2] = p - o1 - bc;
    out[3] = OT_FMA(2*ad, bc, 2);
    out[4] = h + k - q;
    out[5] = OT_FMA(h - k, g, 2);
    out[1] = o1;
