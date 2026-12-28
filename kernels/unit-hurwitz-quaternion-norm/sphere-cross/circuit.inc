/* Generated from circuit C003971, hurwitz-quaternion-norm-sphere-cross.txt
 * by tools/circuit_body.py: 1 product and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V s = x[0] + x[1] + x[2];

    const V p = x[3] * s;

    out[0] = p + 1;
