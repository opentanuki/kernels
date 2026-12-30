/* Generated from circuit C012126,
 * quaternionic-inner-product-16-products-n1.txt by tools/circuit_body.py: 16
 * products and 12 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V m0_0 = x[0] * y[0];
    const V m1_1 = x[1] * y[1];
    const V m2_2 = x[2] * y[2];
    const V m3_3 = x[3] * y[3];

    out[0] = m0_0 + m1_1 + m2_2 + m3_3;

    const V m0_1 = x[0] * y[1];
    const V m1_0 = x[1] * y[0];
    const V m2_3 = x[2] * y[3];
    const V m3_2 = x[3] * y[2];

    out[1] = m0_1 - m1_0 - m2_3 + m3_2;

    const V m0_2 = x[0] * y[2];
    const V m1_3 = x[1] * y[3];
    const V m2_0 = x[2] * y[0];
    const V m3_1 = x[3] * y[1];

    out[2] = m0_2 + m1_3 - m2_0 - m3_1;

    const V m0_3 = x[0] * y[3];
    const V m1_2 = x[1] * y[2];
    const V m2_1 = x[2] * y[1];
    const V m3_0 = x[3] * y[0];

    out[3] = m0_3 - m1_2 + m2_1 - m3_0;
