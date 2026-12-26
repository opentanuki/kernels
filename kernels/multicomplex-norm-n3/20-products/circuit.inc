/* Generated from circuit C001268, multicomplex-norm-20-products-n3.txt by
 * tools/circuit_body.py: 20 products and 16 linear gates, of which 9 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V m00 = x[0] * x[0];
    const V m11 = x[1] * x[1];
    const V m22 = x[2] * x[2];
    const V m33 = x[3] * x[3];
    const V m44 = x[4] * x[4];
    const V m55 = x[5] * x[5];
    const V m66 = x[6] * x[6];
    const V m77 = x[7] * x[7];

    out[0] = m00 - m11 - m22 + m33 + m44 - m55 - m66 + m77;

    const V m01 = x[0] * x[1];
    const V m23 = x[2] * x[3];
    const V m45 = x[4] * x[5];
    const V m67 = x[6] * x[7];

    out[1] = OT_FMA(OT_FMA(OT_FMA(2*m01, m23, -2), m45, 2), m67, -2);

    const V m02 = x[0] * x[2];
    const V m13 = x[1] * x[3];
    const V m46 = x[4] * x[6];
    const V m57 = x[5] * x[7];

    out[2] = OT_FMA(OT_FMA(OT_FMA(2*m02, m13, -2), m46, 2), m57, -2);

    const V m03 = x[0] * x[3];
    const V m12 = x[1] * x[2];
    const V m47 = x[4] * x[7];
    const V m56 = x[5] * x[6];

    out[3] = OT_FMA(OT_FMA(OT_FMA(2*m03, m12, 2), m47, 2), m56, 2);
