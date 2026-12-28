/* Generated from circuit C003993,
 * multicomplex-multiplication-integral-nine-n2.txt by tools/circuit_body.py:
 * 9 products and 20 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 1 negation. Inputs x, y and output out. */
    const V at0 = x[0] + x[2];
    const V at1 = x[0] + x[3];
    const V at2 = x[1] - x[2];
    const V at3 = x[1] + x[3];
    const V at4 = at1 + at2;
    const V at5 = at1 - at2;
    const V bt0 = y[0] + y[2];
    const V bt1 = y[0] - y[3];
    const V bt2 = y[1] + y[2];
    const V bt3 = y[1] - y[3];
    const V bt4 = bt0 - bt3;

    const V m0 = x[3] * bt0;
    const V m1 = at5 * y[2];
    const V m2 = at1 * bt4;
    const V m3 = at0 * bt2;
    const V m4 = at4 * y[3];
    const V m5 = at3 * bt1;
    const V m6 = at5 * y[1];
    const V m7 = at4 * y[0];
    const V m8 = x[0] * bt3;

    const V ct3 = m8 - m0;
    const V ct2 = m5 + ct3;
    const V ct1 = ct3 - m3;
    out[3] = -m1 - ct1;
    out[2] = ct2 - m7 + m2;
    out[1] = m4 + ct2;
    out[0] = m6 + ct1 + m2;
