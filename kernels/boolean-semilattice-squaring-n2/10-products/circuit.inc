/* Generated from circuit C002615,
 * boolean-semilattice-squaring-10-products-n2.txt by tools/circuit_body.py:
 * 10 products and 6 linear gates, of which 6 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V m1 = x[0] * x[1];
    const V m2 = x[1] * x[1];

    out[1] = OT_FMA(m2, m1, 2);

    const V m4 = x[0] * x[2];
    const V m5 = x[2] * x[2];

    out[2] = OT_FMA(m5, m4, 2);

    const V m7 = x[0] * x[3];
    const V m8 = x[1] * x[2];
    const V m9 = x[1] * x[3];
    const V m10 = x[2] * x[3];
    const V m11 = x[3] * x[3];

    out[3] = OT_FMA(OT_FMA(OT_FMA(OT_FMA(m11, m10, 2), m7, 2), m8, 2), m9, 2);
