/* Generated from circuit C002626,
 * coppersmith-winograd-tensors-9-products-n1-q2.txt by
 * tools/circuit_body.py: 9 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V m0 = x[0] * y[3];
    const V m1 = x[1] * y[1];
    const V m2 = x[2] * y[2];
    const V m3 = x[3] * y[0];

    out[0] = m0 + m1 + m2 + m3;

    const V m5 = x[0] * y[1];
    const V m6 = x[1] * y[0];

    out[1] = m5 + m6;

    const V m8 = x[0] * y[2];
    const V m9 = x[2] * y[0];

    out[2] = m8 + m9;

    out[3] = x[0] * y[0];
