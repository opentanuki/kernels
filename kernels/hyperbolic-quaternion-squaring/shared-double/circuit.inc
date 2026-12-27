/* Generated from circuit C002034,
 * hyperbolic-quaternion-squaring-shared-double.txt by tools/circuit_body.py:
 * 7 products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V m0 = 2*x[0];

    const V m1 = x[0] * x[0];
    const V m2 = x[1] * x[1];
    const V m3 = x[2] * x[2];
    const V m4 = x[3] * x[3];

    out[0] = m1 + m2 + m3 + m4;

    out[1] = m0 * x[1];
    out[2] = m0 * x[2];
    out[3] = m0 * x[3];
