/* Generated from circuit C002051, hyperbolic-quaternion-norm-sphere-one.txt
 * by tools/circuit_body.py: 1 product and 1 linear gate, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x and output out. */
    const V m0 = x[0] * x[0];

    out[0] = OT_FMA(OT_SPLAT(-1), m0, 2);
