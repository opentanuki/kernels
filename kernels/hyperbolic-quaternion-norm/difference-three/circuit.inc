/* Generated from circuit C002044,
 * hyperbolic-quaternion-norm-difference-three.txt by tools/circuit_body.py:
 * 3 products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V m0 = x[0] + x[1];
    const V m1 = x[0] - x[1];

    const V m2 = m0 * m1;
    const V m3 = x[2] * x[2];
    const V m4 = x[3] * x[3];

    out[0] = m2 - m3 - m4;
