/* Generated from circuit C012099,
 * quaternion-hermitian-matrix-jordan-inverse-5-products-n2.txt by
 * tools/circuit_body.py: 5 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 6 divisions, with 0 separate scalings and
 * 4 negations. Inputs x and output out. */
    const V m0 = x[0] * x[1];
    const V m1 = x[2] * x[2];
    const V m2 = x[3] * x[3];
    const V m3 = x[4] * x[4];
    const V m4 = x[5] * x[5];

    const V m5 = m0 - m1 - m2 - m3 - m4;
    out[0] = x[1] / m5;
    out[1] = x[0] / m5;
    const V m8 = x[2] / m5;
    const V m9 = x[3] / m5;
    const V m10 = x[4] / m5;
    const V m11 = x[5] / m5;
    out[2] = -m8;
    out[3] = -m9;
    out[4] = -m10;
    out[5] = -m11;
