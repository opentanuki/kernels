/* Generated from circuit C012623, real-spherical-harmonics-direct-l2.txt by
 * tools/circuit_body.py: 6 products and 3 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V q0 = x[0] * x[0];
    const V q1 = x[0] * x[1];
    out[3] = x[0] * x[2];
    const V q3 = x[1] * x[1];
    out[1] = x[1] * x[2];
    const V q5 = x[2] * x[2];

    out[0] = 2*q1;
    out[2] = OT_FMA(-0.5f*q0, q3, -0.5f) + q5;
    out[4] = q0 - q3;
