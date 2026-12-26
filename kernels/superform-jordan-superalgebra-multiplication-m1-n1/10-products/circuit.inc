/* Generated from circuit C001357,
 * superform-jordan-superalgebra-multiplication-10-products-m1-n1.txt by
 * tools/circuit_body.py: 10 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[0] * y[1];
    const V m2 = x[0] * y[2];
    const V m3 = x[0] * y[3];
    const V m4 = x[1] * y[0];
    const V m5 = x[1] * y[1];
    const V m6 = x[2] * y[0];
    const V m7 = x[2] * y[3];
    const V m8 = x[3] * y[0];
    const V m9 = x[3] * y[2];

    out[0] = m0 + m5 + m7 - m9;
    out[1] = m1 + m4;
    out[2] = m2 + m6;
    out[3] = m3 + m8;
