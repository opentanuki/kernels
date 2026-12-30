/* Generated from circuit C012262, ldl-factorization-9-products-n3.txt by
 * tools/circuit_body.py: 9 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 5 divisions. Inputs x and output out. */
    const V m0 = x[0] * x[3];
    const V m1 = x[1] * x[1];

    const V m2 = m0 - m1;

    const V m3 = x[0] * x[4];
    const V m4 = x[1] * x[2];

    const V m5 = m3 - m4;

    const V m6 = x[1] * x[4];
    const V m7 = x[3] * x[2];

    const V m8 = m6 - m7;

    const V m9 = m2 * x[5];
    const V m10 = m5 * x[4];
    const V m11 = m8 * x[2];

    const V m12 = m11 + m9 - m10;
    out[1] = x[1] / x[0];
    out[2] = m2 / x[0];
    out[3] = x[2] / x[0];
    out[4] = m5 / m2;
    out[5] = m12 / m2;
    out[0] = x[0];
