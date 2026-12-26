/* Generated from circuit C000761, split-quaternion-squaring-sphere-four.txt
 * by tools/circuit_body.py: 4 products and 1 linear gate, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V d = 2*x[0];

    const V q = x[1] * x[1];

    out[0] = OT_FMA(OT_SPLAT(1), q, -2);

    out[1] = d * x[1];
    out[2] = d * x[2];
    out[3] = d * x[3];
