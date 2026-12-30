/* Generated from circuit C012579,
 * clifford-outer-product-blade-direct-p0-q2.txt by tools/circuit_body.py: 9
 * products and 5 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V m0 = x[0] * y[0];
    out[0] = m0;
    const V m1 = x[0] * y[1];
    const V m2 = x[1] * y[0];

    out[1] = m1 + m2;

    const V m3 = x[0] * y[2];
    const V m4 = x[2] * y[0];

    out[2] = m3 + m4;

    const V m5 = x[0] * y[3];
    const V m6 = x[1] * y[2];
    const V m7 = x[2] * y[1];
    const V m8 = x[3] * y[0];

    out[3] = m5 + m6 - m7 + m8;
