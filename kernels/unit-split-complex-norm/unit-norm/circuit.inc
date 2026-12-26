/* Generated from circuit C000826, split-complex-norm-unit-norm.txt by
 * tools/circuit_body.py: 1 product and 1 linear gate, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x and output out. */
    const V p = x[1] * x[1];

    out[0] = OT_FMA(OT_SPLAT(1), p, -2);
