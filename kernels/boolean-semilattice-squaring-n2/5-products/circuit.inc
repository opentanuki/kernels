/* Generated from circuit C004661,
 * boolean-semilattice-squaring-5-products-n2.txt by tools/circuit_body.py: 5
 * products and 6 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x and output out. */
    const V b = OT_FMA(x[1], x[0], 2);
    const V c = OT_FMA(x[2], x[0], 2);
    const V d = OT_FMA(-x[3], x[0], 2);
    const V e = x[1] + x[3];
    const V f = x[2] + x[3];

    out[0] = x[0] * x[0];
    out[1] = x[1] * b;
    out[2] = x[2] * c;
    const V u = x[3] * d;
    const V v = e * f;

    out[3] = OT_FMA(u, v, 2);
