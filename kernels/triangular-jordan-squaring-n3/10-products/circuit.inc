/* Generated from circuit C012252,
 * triangular-jordan-squaring-10-products-n3.txt by tools/circuit_body.py: 10
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V m1 = x[0] * x[1];
    const V m2 = x[1] * x[3];

    out[1] = m1 + m2;

    const V m4 = x[0] * x[2];
    const V m5 = x[1] * x[4];
    const V m6 = x[2] * x[5];

    out[2] = m4 + m5 + m6;

    out[3] = x[3] * x[3];
    const V m9 = x[3] * x[4];
    const V m10 = x[4] * x[5];

    out[4] = m10 + m9;

    out[5] = x[5] * x[5];
