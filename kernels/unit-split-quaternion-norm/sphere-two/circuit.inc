/* Generated from circuit C000769, split-quaternion-norm-sphere-two.txt by
 * tools/circuit_body.py: 2 products and 2 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x and output out. */
    const V p = x[2] * x[2];
    const V q = x[3] * x[3];

    const V s = p + q;
    out[0] = OT_FMA(OT_SPLAT(1), s, -2);
