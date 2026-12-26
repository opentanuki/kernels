/* Generated from circuit C002611,
 * boolean-semilattice-inverse-5-products-n2.txt by tools/circuit_body.py: 5
 * products and 9 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 4 divisions, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V m0 = 1 / x[0];
    const V m1 = x[1] * m0;

    const V m2 = -m1;
    const V m3 = x[0] + x[1];
    const V m4 = m2 / m3;

    const V m5 = x[2] * m0;

    const V m6 = -m5;
    const V m7 = x[0] + x[2];
    const V m8 = m6 / m7;

    const V m9 = x[3] * m0;

    const V m10 = x[2] + x[3];

    const V m11 = m10 * m4;

    const V m12 = x[1] + x[3];

    const V m13 = m12 * m8;

    const V m14 = -m11 - m13 - m9;
    const V m15 = x[0] + x[1] + x[2] + x[3];
    out[3] = m14 / m15;
    out[0] = m0;
    out[1] = m4;
    out[2] = m8;
