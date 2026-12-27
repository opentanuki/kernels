/* Generated from circuit C001996,
 * hyperbolic-quaternion-squaring-sphere-three.txt by tools/circuit_body.py:
 * 3 products and 0 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V m0 = 2*x[0];

    out[1] = m0 * x[1];
    out[2] = m0 * x[2];
    out[3] = m0 * x[3];
    out[0] = OT_SPLAT(1);
