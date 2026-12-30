/* Generated from circuit C012296,
 * orthogonal-lie-killing-form-6-products-n4.txt by tools/circuit_body.py: 6
 * products and 5 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    const V m1 = x[1] * y[1];
    const V m2 = x[2] * y[2];
    const V m3 = x[3] * y[3];
    const V m4 = x[4] * y[4];
    const V m5 = x[5] * y[5];

    const V m6 = m0 + m1 + m2 + m3 + m4 + m5;
    out[0] = -4*m6;
