/* Generated from circuit C001986,
 * hyperbolic-quaternion-squaring-shared-six.txt by tools/circuit_body.py: 6
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V m0 = 2*x[0];

    const V m1 = m0 * x[1];
    out[2] = m0 * x[2];
    out[3] = m0 * x[3];

    const V m4 = x[0] + x[1];

    const V m5 = m4 * m4;
    const V m6 = x[2] * x[2];
    const V m7 = x[3] * x[3];

    out[0] = m5 + m6 + m7 - m1;
    out[1] = m1;
