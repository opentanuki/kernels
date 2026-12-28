/* Generated from circuit C004021,
 * multicomplex-multiplication-integral-ten-n2.txt by tools/circuit_body.py:
 * 10 products and 18 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 2 negations. Inputs x, y and output
 * out. */
    const V at0 = x[0] - x[2];
    const V at1 = x[0] - x[3];
    const V at2 = x[1] + x[2];
    const V at3 = x[1] + x[3];
    const V bt0 = y[0] - y[2];
    const V bt1 = y[0] - y[3];
    const V bt2 = y[1] + y[2];
    const V bt3 = y[1] + y[3];

    const V m0 = x[2] * y[2];
    const V m1 = at1 * bt1;
    const V m2 = at0 * bt0;
    const V m3 = x[1] * y[1];
    const V m4 = x[3] * y[3];
    const V m5 = x[0] * y[0];
    const V m6 = at1 * bt2;
    const V m7 = at2 * bt2;
    const V m8 = at3 * bt3;
    const V m9 = at2 * bt1;

    const V ct3 = m4 + m5;
    const V ct2 = -m0 - m3;
    const V ct1 = m2 + m8 - ct3 + ct2;
    const V ct0 = ct3 + ct2;
    out[3] = m7 - m1 + ct0;
    out[2] = -ct1;
    out[1] = m6 + m9 + ct1;
    out[0] = ct0;
