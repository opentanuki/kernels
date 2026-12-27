/* Generated from circuit C002059,
 * hyperbolic-quaternion-inverse-difference-three.txt by
 * tools/circuit_body.py: 3 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 0 separate scalings and
 * 3 negations. Inputs x and output out. */
    const V m0 = x[0] + x[1];
    const V m1 = x[0] - x[1];

    const V m2 = m0 * m1;
    const V m3 = x[2] * x[2];
    const V m4 = x[3] * x[3];

    const V m5 = m2 - m3 - m4;
    out[0] = x[0] / m5;
    const V m7 = x[1] / m5;
    const V m8 = x[2] / m5;
    const V m9 = x[3] / m5;
    out[1] = -m7;
    out[2] = -m8;
    out[3] = -m9;
