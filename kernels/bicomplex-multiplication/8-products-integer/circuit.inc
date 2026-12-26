/* Generated from circuit C000084,
 * bicomplex-multiplication-8-products-integer.txt by tools/circuit_body.py:
 * 8 products and 24 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 2 negations. Inputs x, y and output out. */
    const V at0 = x[0] + x[1];
    const V at1 = x[0] + x[3];
    const V at2 = x[1] - x[2];
    const V at3 = x[2] + x[3];
    const V at4 = at1 + at2;
    const V at5 = at1 - at2;
    const V bt0 = y[0] - y[3];
    const V bt1 = y[1] - y[2];
    const V bt2 = y[0] + bt1;
    const V bt3 = bt0 - y[1];
    const V bt4 = y[2] + bt0;
    const V bt5 = bt1 - y[3];

    const V m0 = at5 * bt5;
    const V m1 = at1 * y[3];
    const V m2 = at4 * y[0];
    const V m3 = at0 * bt4;
    const V m4 = at2 * bt2;
    const V m5 = x[1] * y[2];
    const V m6 = x[3] * bt3;
    const V m7 = at3 * y[1];

    const V ct6 = -m6 - m1;
    const V ct3 = m3 - ct6 - m5 - m2;
    const V ct2 = ct6 - m7 - m5;
    out[3] = -ct2;
    out[2] = ct3;
    out[1] = m0 + ct3 + m4 + m1;
    out[0] = m2 + ct2 - m4 + m1;
