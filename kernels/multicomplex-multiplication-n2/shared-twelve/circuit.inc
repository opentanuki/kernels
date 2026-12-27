/* Generated from circuit C001971,
 * multicomplex-multiplication-shared-twelve-n2.txt by tools/circuit_body.py:
 * 12 products and 14 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 1 negation. Inputs x, y and output
 * out. */
    const V at0 = x[0] + x[3];
    const V at1 = x[1] - x[2];
    const V bt0 = y[0] - y[3];
    const V bt1 = y[1] - y[2];

    const V m0 = x[2] * y[2];
    const V m1 = at1 * y[0];
    const V m2 = at1 * bt1;
    const V m3 = at0 * y[0];
    const V m4 = at1 * y[3];
    const V m5 = x[0] * bt0;
    const V m6 = x[3] * y[2];
    const V m7 = x[0] * y[1];
    const V m8 = x[1] * bt0;
    const V m9 = at0 * y[3];
    const V m10 = x[1] * y[1];
    const V m11 = at0 * bt1;

    const V ct1 = m7 - m6 + m8;
    const V ct0 = m5 - m0 - m10;
    out[3] = m3 - m2 - ct0;
    out[2] = -m1 - m11 + ct1;
    out[1] = m4 + ct1;
    out[0] = m9 + ct0;
